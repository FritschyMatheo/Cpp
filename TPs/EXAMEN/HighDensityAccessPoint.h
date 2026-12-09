#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H

#include "AccessPoint.h"

class HighDensityAccessPoint : public AccessPoint {
    private:
        int maxClients;
    public:
        HighDensityAccessPoint();
        HighDensityAccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline, int maxClients);
        HighDensityAccessPoint(const HighDensityAccessPoint & copie);

        int getMaxClients() const;
        void setMaxClients(int maxClients);

        virtual std::string getType() override;
        virtual void printInfo() override;
};

#endif