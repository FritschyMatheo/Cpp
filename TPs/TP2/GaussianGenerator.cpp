#include "GaussianGenerator.h"
#include <cmath>
#include <cstdlib>

const double PI = 3.1415926535897932384626;

GaussianGenerator::GaussianGenerator() : 
    TimeSeriesGenerator(1),
    ecartType(1),
    moyenne(0)
{
    srand(seed);
}
GaussianGenerator::GaussianGenerator(int _seed, double _ecartType, double _moyenne) : 
    TimeSeriesGenerator(_seed),
    ecartType(_ecartType),
    moyenne(_moyenne)
{
    srand(seed);
}

std::vector<double> GaussianGenerator::generateTimeSeries(int taille) {
    std::vector<double> vecteur;
    double U1, U2, Z, X;

    for(int i = 0; i < taille; i++) {
        U1 = (rand()+1.0)/(RAND_MAX+1.0);
        U2 = (rand()+1.0)/(RAND_MAX+1.0);
        Z = sqrt(-2*log(U1))*cos(2*PI*U2);
        X = moyenne + ecartType * Z;
        vecteur.push_back(X);
    }
    return vecteur;
}