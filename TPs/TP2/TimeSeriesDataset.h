#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

class TimeSeriesDataset {
    private:
        bool znormalize;
        bool isTrain;
        std::vector<double> data;
        std::vector<int> labels;
        int maxLength;
        int numberOfSamples;

        std::vector<double> normaliser(std::vector<double> serie) const;

    public:
        TimeSeriesDataset(bool znormalize, bool isTrain);

        bool addTimeSeries(const std::vector<double>& serie);
        bool addTimeSeries(const std::vector<double>& serie, int label);

        std::vector<double> getSeries(int i) const;
        int getLabel(int i) const;
        int getNumberOfSamples() const;
};

#endif
