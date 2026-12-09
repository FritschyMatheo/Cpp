#include "IndoorAccessPoint.h"
#include <iostream>
using namespace std;

IndoorAccessPoint::IndoorAccessPoint() :
    AccessPoint(),
    roomCount()
{}

IndoorAccessPoint::IndoorAccessPoint(string _apId, string _model, string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline, int _roomCount) :
    AccessPoint(_apId, _model, _building, _installationYear, _maxThroughputMbps, _coverageRadiusM, _isOffline),
    roomCount(_roomCount)
{}

IndoorAccessPoint::IndoorAccessPoint(const IndoorAccessPoint & copie) :
    AccessPoint(copie),
    roomCount(copie.roomCount)
{}

int IndoorAccessPoint::getRoomCount() const {
    return roomCount;
}
void IndoorAccessPoint::setRoomCount(int _roomCount) {
    roomCount = _roomCount;
}

string IndoorAccessPoint::getType() {
    return "Indoor";
}

void IndoorAccessPoint::printInfo() {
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
    cout << "Rooms deserved : " << roomCount << "\n";
}