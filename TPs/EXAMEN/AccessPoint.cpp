#include "AccessPoint.h"
#include <iostream>

using namespace std;

AccessPoint::AccessPoint() : 
    apId(),
    model(),
    building(),
    installationYear(),
    maxThroughputMbps(),
    coverageRadiusM(),
    isOffline(1)
{}

AccessPoint::AccessPoint(string _apId, string _model, string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline) :
    apId(_apId),
    model(_model),
    building(_building),
    installationYear(_installationYear),
    maxThroughputMbps(_maxThroughputMbps),
    coverageRadiusM(_coverageRadiusM),
    isOffline(_isOffline)
{}

AccessPoint::AccessPoint(const AccessPoint & copie) :
    apId(copie.apId),
    model(copie.model),
    building(copie.building),
    installationYear(copie.installationYear),
    maxThroughputMbps(copie.maxThroughputMbps),
    coverageRadiusM(copie.coverageRadiusM),
    isOffline(copie.isOffline)
{}

string AccessPoint::getID() const {
    return apId;
}
string AccessPoint::getModel() const {
    return model;
}
string AccessPoint::getBuilding() const {
    return building;
}
int AccessPoint::getYear() const {
    return installationYear;
}
double AccessPoint::getMaxThroughputMbps() const {
    return maxThroughputMbps;
}
double AccessPoint::getCoverageRadiusM() const {
    return coverageRadiusM;
}
bool AccessPoint::getOffline() const {
    return isOffline;
}

void AccessPoint::setID(string _apId) {
    apId = _apId;
}
void AccessPoint::setModel(string _model) {
    model = _model;
}
void AccessPoint::setBuilding(string _building) {
    building = _building;
}
void AccessPoint::setYear(int _installationYear) {
    installationYear = _installationYear;
}
void AccessPoint::setMaxThroughputMbps(double _maxThroughputMbps) {
    maxThroughputMbps = _maxThroughputMbps;
}
void AccessPoint::setCoverageRadiusM(double _coverageRadiusM) {
    coverageRadiusM = _coverageRadiusM;
}
void AccessPoint::setOffline(bool _isOffline) {
    isOffline = _isOffline;
}

void AccessPoint::connect(const AccessPoint& ap) {
    if(ap.getOffline()){
        cout << "Access point " << ap.getID() << " is offline";
    }
    else {
        cout << "Connecting to " << ap.getID() << " at " << ap.getMaxThroughputMbps() << "Mbps";
    }
}