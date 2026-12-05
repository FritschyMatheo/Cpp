#include "distances.h"
#include <cmath>
#include <algorithm>
#include <limits>

double euclidean_distance(const std::vector<double> x, const std::vector<double> y) {
    double somme = 0;
    double ecart;

    for (std::size_t i = 0; i < x.size(); i++) {
        ecart = x[i] - y[i];
        somme += ecart*ecart;
    }
    return sqrt(somme);
}

double dtw(const std::vector<double> x, const std::vector<double> y) {
    std::size_t L = x.size();
    double inf = std::numeric_limits<double>::infinity();
    std::vector<std::vector<double>> D(L + 1, std::vector<double>(L + 1, inf));
    D[0][0] = 0;

    for(std::size_t i = 1; i <= L; i++) {
        for(std::size_t j = 1; j <= L; j++) {
            double ecart = x[i-1] - y[j-1];
            D[i][j] = ecart*ecart + std::min({D[i][j-1], D[i-1][j], D[i-1][j-1]});
        }
    }
    return sqrt(D[L][L]);
}
