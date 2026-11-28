#include "TrainerCard.h"
#include <iostream>
using namespace std;

TrainerCard::TrainerCard(string _trainerName, string _trainerEffect) :
            Card(_trainerName), trainerEffect(_trainerEffect) {}

void TrainerCard::displayInfo() {
    cout << "Trainer Card - Name: " << cardName
            << ", Effect: " << trainerEffect << endl;
}

string TrainerCard::getEffect() const {
    return trainerEffect;
}
