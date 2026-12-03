#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <iostream>
#include <vector>

class TimeSeriesGenerator {
    protected:
        int seed;
    public:
        TimeSeriesGenerator() : seed(0) {}
        TimeSeriesGenerator(int _seed) : seed(_seed) {}
        virtual ~TimeSeriesGenerator() = default;
        virtual std::vector<double> generateTimeSeries(int) = 0;
        static void printTimeSeries(const std::vector<double> serie) {
            for (double v : serie) {
                std::cout << v << " ";
            }
            std::cout << std::endl;
        }
};
#endif