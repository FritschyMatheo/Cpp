#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H

#include "AccessPoint.h"

class IndoorAccessPoint : public AccessPoint {
    private:
        int roomCount;
    public:
        IndoorAccessPoint();
        IndoorAccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline, int roomCount);
        IndoorAccessPoint(const IndoorAccessPoint & copie);

        int getRoomCount() const;
        void setRoomCount(int roomCount);
        
        virtual std::string getType() override;
        virtual void printInfo() override;
};




#endif