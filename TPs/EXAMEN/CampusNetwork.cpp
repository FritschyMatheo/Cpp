#include "CampusNetwork.h"
#include <iostream>

using namespace std;

int CampusNetwork::MAX_ACCESS_POINTS = 50;

bool CampusNetwork::addAccessPoint(AccessPoint* ap) {
    if(ap == nullptr || (int)accessPoints.size() >= MAX_ACCESS_POINTS) {
        return false;
    }
    size_t i = 0;
    while(i < accessPoints.size() && accessPoints[i]->getID() < ap->getID()) {
        i++;
    }
    // -> équivalent au . pour les objets mais pour les pointeurs
    if(i < accessPoints.size() && accessPoints[i]->getID() == ap->getID()) {
        return false;
    }
    accessPoints.insert(accessPoints.begin() + i, ap);
    return true;
}
