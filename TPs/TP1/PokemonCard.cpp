#include "PokemonCard.h"
#include <iostream>
using namespace std;

PokemonCard::PokemonCard(string _cardName, string _pokemonType, string _familyName,
                        int _evolutionLevel, int _maxHP,
                        int cost1, string description1, int damage1,
                        int cost2, string description2, int damage2) :
    Card(_cardName), pokemonType(_pokemonType), familyName(_familyName),
    evolutionLevel(_evolutionLevel), maxHP(_maxHP), hp(_maxHP)
{
    // Construction du vecteur des différentes attaques (qui est constitué de tuples)
    attacks.push_back(make_tuple(cost1, 0, description1, damage1));
    attacks.push_back(make_tuple(cost2, 0, description2, damage2));
}

void PokemonCard::displayInfo() {
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName
         << ", HP: " << hp << "\"" << endl;

    cout << "Attacks:" << endl;
    for (size_t i = 0; i < attacks.size(); i++) {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

void PokemonCard::addEnergy() {
    // & : on modifie les vrais tuples du vecteur, pas des copies
    for (auto& a : attacks) {
        get<1>(a)++;   // energie actuelle +1 sur chaque attaque
    }
}

void PokemonCard::takeDamage(int damage) {
    hp -= damage;
    if (hp < 0) hp = 0;   // les PV ne descendent jamais sous 0
}

bool PokemonCard::isAlive() const {
    return hp > 0;
}

// energie actuelle (champ 1) >= cout (champ 0) pour l'attaque demandee
bool PokemonCard::hasEnoughEnergy(int indexAttack) const {
    return get<1>(attacks[indexAttack]) >= get<0>(attacks[indexAttack]);
}

string PokemonCard::getAttackDescription(int indexAttack) const {
    return get<2>(attacks[indexAttack]);
}

int PokemonCard::getAttackDamage(int indexAttack) const {
    return get<3>(attacks[indexAttack]);
}
