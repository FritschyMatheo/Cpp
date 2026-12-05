#include "KNN.h"
#include "distances.h"
#include <algorithm>
#include <map>
#include <utility>

KNN::KNN(int _k, const std::string& _similarity_measure) :
    k(_k),
    similarity_measure(_similarity_measure)
{}

double KNN::distance(const std::vector<double>& x, const std::vector<double>& y) const {
    if (similarity_measure == "dtw") {
        return dtw(x, y);
    }
    return euclidean_distance(x, y);
}

int KNN::predict(const TimeSeriesDataset& train, const std::vector<double>& serie) const {
    std::vector<std::pair<double, int>> voisins;
    for (int i = 0; i < train.getNumberOfSamples(); i++) {
        voisins.push_back({distance(serie, train.getSeries(i)), train.getLabel(i)});
    }
    std::sort(voisins.begin(), voisins.end());

    int nombre = std::min(k, static_cast<int>(voisins.size()));
    std::map<int, int> votes;
    int meilleurScore = 0;
    for (int i = 0; i < nombre; i++) {
        votes[voisins[i].second]++;
        meilleurScore = std::max(meilleurScore, votes[voisins[i].second]);
    }

    for (int i = 0; i < nombre; i++) {
        if (votes[voisins[i].second] == meilleurScore) {
            return voisins[i].second;
        }
    }
    return -1;
}

double KNN::evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test, const std::vector<int>& ground_truth) const {
    int total = test.getNumberOfSamples();
    if (total == 0 || static_cast<int>(ground_truth.size()) != total) {
        return 0.0;
    }
    int corrects = 0;
    for (int i = 0; i < total; i++) {
        if (predict(train, test.getSeries(i)) == ground_truth[i]) {
            corrects++;
        }
    }
    return static_cast<double>(corrects) / total;
}
