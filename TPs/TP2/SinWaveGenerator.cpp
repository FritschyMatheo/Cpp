#include "SinWaveGenerator.h"
#include <cmath>
#include <cstdlib>

const double PI = 3.14159265358979;

SinWaveGenerator::SinWaveGenerator() :
    TimeSeriesGenerator(1)
    {
        srand(seed);
        A = 1 + 9 * (rand() / (double) RAND_MAX);
        omega = 0.1 + 0.9 * (rand() / (double) RAND_MAX);
        phi = 2 * PI * (rand() / (double) RAND_MAX);
    }

SinWaveGenerator::SinWaveGenerator(int _seed) :
    TimeSeriesGenerator(_seed)
    {
        srand(seed);
        A = 1 + 9 * (rand() / (double) RAND_MAX);
        omega = 0.1 + 0.9 * (rand() / (double) RAND_MAX);
        phi = 2 * PI * (rand() / (double) RAND_MAX);
    }

std::vector<double> SinWaveGenerator::generateTimeSeries(int taille) {
    std::vector<double> vecteur;
    double X;

    for(int i = 0; i < taille; i++) {
        X = A * sin(omega * i + phi);
        vecteur.push_back(X);
    }
    return vecteur;
}
