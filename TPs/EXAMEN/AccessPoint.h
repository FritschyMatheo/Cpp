#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H
#include <string>

class AccessPoint {
    private:
        std::string apId;
        std::string model;
        std::string building;
        int installationYear;
        double maxThroughputMbps;
        double coverageRadiusM;
        bool isOffline;
    public:
        AccessPoint();
        AccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline);
        AccessPoint(const AccessPoint & copie);

        std::string getID() const;
        std::string getModel() const;
        std::string getBuilding() const;
        int getYear() const;
        double getMaxThroughputMbps() const;
        double getCoverageRadiusM() const;
        bool getOffline() const;

        void setID(std::string apId);
        void setModel(std::string model);
        void setBuilding(std::string building);
        void setYear(int installationYear);
        void setMaxThroughputMbps(double maxThroughputMbps);
        void setCoverageRadiusM(double coverageRadiusM);
        void setOffline(bool isOffline);

        void connect(const AccessPoint & ap);
        virtual std::string getType()=0;
        virtual void printInfo()=0;

};


#endif