#include "OutDoorAccessPoint.h"
#include <iostream>
using namespace std;

OutDoorAccessPoint::OutDoorAccessPoint() :
    AccessPoint(),
    mastHeightM()
{}

OutDoorAccessPoint::OutDoorAccessPoint(string _apId, string _model, string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline, int _mastHeightM) :
    AccessPoint(_apId, _model, _building, _installationYear, _maxThroughputMbps, _coverageRadiusM, _isOffline),
    mastHeightM(_mastHeightM)
{}

OutDoorAccessPoint::OutDoorAccessPoint(const OutDoorAccessPoint & copie) :
    AccessPoint(copie),
    mastHeightM(copie.mastHeightM)
{}

int OutDoorAccessPoint::getMastHeightM() const {
    return mastHeightM;
}
void OutDoorAccessPoint::setMastHeightM(int _mastHeightM) {
    mastHeightM = _mastHeightM;
}

string OutDoorAccessPoint::getType() {
    return "Outdoor";
}

void OutDoorAccessPoint::printInfo() {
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
    cout << "Mast height : " << mastHeightM << " m\n";
}
