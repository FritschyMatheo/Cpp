#include "TimeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain) :
    znormalize(_znormalize),
    isTrain(_isTrain),
    maxLength(0),
    numberOfSamples(0)
{}

std::vector<double> TimeSeriesDataset::normaliser(std::vector<double> serie) const{
    double somme = 0;
    for(double v : serie) {
        somme += v;
    }
    double mu = somme / serie.size();
    somme = 0;
    for(double v : serie) {
        somme += (v - mu)*(v - mu);
    }
    somme /= serie.size();
    double sigma = sqrt(somme);

    for (double& v : serie) {
        if(sigma == 0) {
        v = 0;
        }
        else {
            v = (v - mu) / sigma;
        }
    }
    return serie;
}

bool TimeSeriesDataset::addTimeSeries(const std::vector<double>& serie) {
    if (serie.empty()) {
        return false;
    }
    int taille = static_cast<int>(serie.size());
    if (numberOfSamples == 0) {
        maxLength = taille;
    }
    else if (taille != maxLength) {
        return false;
    }
    std::vector<double> valeurs = serie;
    if (znormalize) {
        valeurs = normaliser(serie);
    }
    data.insert(data.end(), valeurs.begin(), valeurs.end());
    numberOfSamples++;
    return true;
}

bool TimeSeriesDataset::addTimeSeries(const std::vector<double>& serie, int label) {
    if (!addTimeSeries(serie)) {
        return false;
    }
    labels.push_back(label);
    return true;
}

std::vector<double> TimeSeriesDataset::getSeries(int i) const {
    int debut = i * maxLength;
    return std::vector<double>(data.begin() + debut, data.begin() + debut + maxLength);
}

int TimeSeriesDataset::getLabel(int i) const {
    return labels[i];
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}
