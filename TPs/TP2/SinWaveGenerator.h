#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "TimeSeriesGenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator {
    private:
        double A, omega, phi;
    public:
        SinWaveGenerator();
        SinWaveGenerator(int seed);
        std::vector<double> generateTimeSeries(int) override;
};

#endif
