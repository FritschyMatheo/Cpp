#include "EnergyCard.h"
#include <iostream>
using namespace std;

EnergyCard::EnergyCard(string _energyType) : Card("Energy"), energyType(_energyType) {}

void EnergyCard::displayInfo() {
    cout << "\n- Name: " << cardName
            << "\n- Type: " << energyType;
}