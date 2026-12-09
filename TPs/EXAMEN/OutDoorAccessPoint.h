#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H

#include "AccessPoint.h"

class OutDoorAccessPoint : public AccessPoint {
    private:
        int mastHeightM;
    public:
        OutDoorAccessPoint();
        OutDoorAccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline, int mastHeightM);
        OutDoorAccessPoint(const OutDoorAccessPoint & copie);

        int getMastHeightM() const;
        void setMastHeightM(int mastHeightM);

        virtual std::string getType() override;
        virtual void printInfo() override;
};

#endif