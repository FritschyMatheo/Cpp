#include "StepGenerator.h"
#include <cstdlib>

StepGenerator::StepGenerator() : TimeSeriesGenerator(1) {
    srand(seed);
}
StepGenerator::StepGenerator(int _seed) : TimeSeriesGenerator(_seed) {
    srand(seed);
}

std::vector<double> StepGenerator::generateTimeSeries(int taille) {
    std::vector<double> vecteur;
    double ancienneValeur = 0;
    double X;

    vecteur.push_back(ancienneValeur);

    for(int i = 0; i < taille-1; i++) {
        int choix = rand() % 2;
        if (choix == 0) {
            X = ancienneValeur;
        } 
        else {
            X = rand() % 101;
            ancienneValeur = X;
        }
        vecteur.push_back(X);
    }
    return vecteur;
}