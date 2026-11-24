#include <iostream>
#include "PokemonCard.h"
#include "EnergyCard.h"
#include "TrainerCard.h"
using namespace std;

int main() {

    PokemonCard pikachu("Pikachu", "Electrique", 26, 30, 40, attack{ make_tuple(5, 5, "texte", 5) });
    pikachu.displayInfo();

    EnergyCard eau("Eau");
    eau.displayInfo();

    TrainerCard trainer1("Professeur platane");
    trainer1.displayInfo();

    return 0;
}