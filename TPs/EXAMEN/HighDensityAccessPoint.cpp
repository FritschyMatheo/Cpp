#include "HighDensityAccessPoint.h"
#include <iostream>
using namespace std;

HighDensityAccessPoint::HighDensityAccessPoint() :
    AccessPoint(),
    maxClients()
{}

HighDensityAccessPoint::HighDensityAccessPoint(string _apId, string _model, string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline, int _maxClients) :
    AccessPoint(_apId, _model, _building, _installationYear, _maxThroughputMbps, _coverageRadiusM, _isOffline),
    maxClients(_maxClients)
{}

HighDensityAccessPoint::HighDensityAccessPoint(const HighDensityAccessPoint & copie) :
    AccessPoint(copie),
    maxClients(copie.maxClients)
{}

int HighDensityAccessPoint::getMaxClients() const {
    return maxClients;
}
void HighDensityAccessPoint::setMaxClients(int _maxClients) {
    maxClients = _maxClients;
}

string HighDensityAccessPoint::getType() {
    return "HighDensity";
}

void HighDensityAccessPoint::printInfo() {
    cout << "Access point of " << getType() << " type :\n";
    cout << "Access point id : " << getID() << "\n";
    cout << "Model : " << getModel() << "\n";
    cout << "Building : " << getBuilding() << "\n";
    cout << "Installed in : " << getYear() << "\n";
    cout << "Max throughput : " << getMaxThroughputMbps() << " Mbps\n";
    cout << "Coverage radius : " << getCoverageRadiusM()  << " m\n";
    if(getOffline()) {
        cout << "This access point is offline\n";
    }
    else{
        cout << "This access point is online\n";
    }
    cout << "Max clients : " << maxClients << "\n";
}