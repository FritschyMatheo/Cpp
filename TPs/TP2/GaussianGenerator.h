#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "TimeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
    private:
        double ecartType;
        double moyenne;
    public:
        GaussianGenerator();
        GaussianGenerator(int seed, double ecartType, double moyenne);
        std::vector<double> generateTimeSeries(int) override;
};

#endif