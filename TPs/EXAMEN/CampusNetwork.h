#ifndef CAMPUSNETWORK_H
#define CAMPUSNETWORK_H
#include <string>
#include <vector>
#include "AccessPoint.h"

class CampusNetwork {
    private:
        std::string name;
        static int MAX_ACCESS_POINTS;
        std::vector<AccessPoint*> accessPoints;
    public:
        void listAccessPoints() const;
        bool addAccessPoint(AccessPoint* ap);
        bool removeAccessPointById(const std::string & apId);
        double averageTrhoughputByType(const std::string & type) const;
};

#endif
