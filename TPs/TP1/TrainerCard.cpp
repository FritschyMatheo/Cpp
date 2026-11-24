#include "TrainerCard.h"
#include <iostream>
using namespace std;

TrainerCard::TrainerCard(string _trainerName) :
            Card(_trainerName), trainerEffect("Heal all your action pokemon") {}

void TrainerCard::displayInfo() {
    cout << "\n- Name: " << cardName
            << "\n- Effet: " << trainerEffect;
}