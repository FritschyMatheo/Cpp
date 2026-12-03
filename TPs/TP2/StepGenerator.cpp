#include "StepGenerator.h"
#include <cmath>

StepGenerator::StepGenerator(int _seed) : TimeSeriesGenerator(_seed) {}

std::vector<double> StepGenerator::generateTimeSeries(int taille) {
    std::vector<double> vecteur;
    srand(seed);
    double ancienneValeur = 0;
    double X;

    for(int i = 0; i < taille; i++) {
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