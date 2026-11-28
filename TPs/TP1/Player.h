#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <vector>
#include "Card.h"
#include "PokemonCard.h"
#include "EnergyCard.h"

class Player {
    private:
        std::string playerName;
        std::vector<Card*> benchCards;
        std::vector<PokemonCard*> actionCards;
    public:
        Player(std::string playerName);
        ~Player();
        Player(const Player&) = delete;             // pas de copie : deux Player detruiraient les memes cartes
        Player& operator=(const Player&) = delete;
        void addCardToBench(Card* card);
        void activatePokemonCard(int indexBench);
        void attachEnergyCard(int indexBench, int indexActivated);
        void displayBench();
        void displayAction();
        void useTrainer(int indexBench);
        void attack(int indexAction, int indexAttack, Player& target, int indexTarget);
};

#endif
