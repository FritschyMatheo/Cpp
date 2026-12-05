#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "TimeSeriesDataset.h"

class KNN {
    private:
        int k;
        std::string similarity_measure;

        double distance(const std::vector<double>& x, const std::vector<double>& y) const;

    public:
        KNN(int k, const std::string& similarity_measure);

        int predict(const TimeSeriesDataset& train, const std::vector<double>& serie) const;
        double evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test, const std::vector<int>& ground_truth) const;
};

#endif
