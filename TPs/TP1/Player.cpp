#include "Player.h"
#include "TrainerCard.h"
#include <iostream>
using namespace std;

Player::Player(string _playerName) : playerName(_playerName) {}

// Appele automatiquement a la fin de la vie du Player : il libere les cartes qui restent
Player::~Player() {
    for (Card* c : benchCards) delete c;
    for (PokemonCard* p : actionCards) delete p;
}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int indexBench) {
    if (indexBench < 0 || indexBench >= static_cast<int>(benchCards.size())) {
        cout << "Invalid index." << endl;
        return;
    }
    // Teste si la valeur contenue par l'index est bien un PokemonCard* en convertissant, si le type n'est pas le bon le pointeur est alors nullptr
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[indexBench]);
    if (pokemon == nullptr) {
        cout << "This card is not a Pokemon Card." << endl;
        return;
    }
    cout << playerName << " is activating a Pokemon Card: " << pokemon->getName() << endl;
    // Rangé dans actionCards puis retiré du banc
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + indexBench);
}
void Player::attachEnergyCard(int indexBench, int indexActivated) {
    // les deux indices doivent exister : un pour le banc, un pour les pokemons en action
    if (indexBench < 0 || indexBench >= static_cast<int>(benchCards.size())
        || indexActivated < 0 || indexActivated >= static_cast<int>(actionCards.size())) {
        cout << "Invalid index." << endl;
        return;
    }
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[indexBench]);
    if (energy == nullptr) {
        cout << "This card is not an Energy Card." << endl;
        return;
    }
    PokemonCard* pokemon = actionCards[indexActivated];
    cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
         << " to the Pokemon " << pokemon->getName() << endl;
    pokemon->addEnergy();
    // la carte energie est utilisée donc on la retire du banc ET on la detruit
    benchCards.erase(benchCards.begin() + indexBench);
    delete energy;
}

void Player::displayBench() {
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (Card* c : benchCards) {
        // Revient à déréférencer le pointeur Card* puis à appeler la méthode, comme : (*c).displayInfo()
        c->displayInfo();
    }
}

void Player::displayAction() {
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (PokemonCard* c : actionCards) {
        c->displayInfo();
    }
}

void Player::attack(int indexAction, int indexAttack, Player& target, int indexTarget) {
    cout << "Only 2 attacks exist." << endl;

    // Teste que les 3 indices sont valides
    if (indexAction < 0 || indexAction >= static_cast<int>(actionCards.size())
        || indexAttack < 0 || indexAttack > 1
        || indexTarget < 0 || indexTarget >= static_cast<int>(target.actionCards.size())) {
        cout << "Invalid index." << endl;
        return;
    }
    PokemonCard* attacker = actionCards[indexAction];
    PokemonCard* defender = target.actionCards[indexTarget];

    if (!attacker->hasEnoughEnergy(indexAttack)) {
        cout << attacker->getName() << " does not have enough energy for this attack." << endl;
        return;
    }

    int damage = attacker->getAttackDamage(indexAttack);
    cout << playerName << " attacking " << target.playerName << "'s Pokemon " << defender->getName()
         << " with the Pokemon " << attacker->getName()
         << " with its attack: " << attacker->getAttackDescription(indexAttack) << endl;
    cout << "Reducing " << damage << " from " << target.playerName << "'s Pokemon's HP" << endl;
    defender->takeDamage(damage);

    if (defender->isAlive()) {
        cout << "Pokemon " << defender->getName() << " is still alive" << endl;
    } else {
        cout << "Pokemon " << defender->getName() << " is dead" << endl;
        target.actionCards.erase(target.actionCards.begin() + indexTarget);
        delete defender;
    }
}

void Player::useTrainer(int indexBench) {
    if (indexBench < 0 || indexBench >= static_cast<int>(benchCards.size())) {
        cout << "Invalid index." << endl;
        return;
    }
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[indexBench]);
    if (trainer == nullptr) {
        cout << "This card is not a Trainer Card." << endl;
        return;
    }
    cout << playerName << " is using the Trainer Card to \"" << trainer->getEffect() << "\"" << endl;
    if (trainer->getEffect() == "heal all your action pokemon") {
        for (PokemonCard* p : actionCards) {
            p->heal();
        }
    }
    // carte utilisee : retiree du banc puis detruite
    benchCards.erase(benchCards.begin() + indexBench);
    delete trainer;
}
