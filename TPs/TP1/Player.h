#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <vector>
#include "Card.h"
#include "PokemonCard.h"

class Player {
    private:
        std::string playerName;
        std::vector<Card*> benchCards;
        std::vector<PokemonCard*> actionCards;
    public:
        Player(std::string playerName);
        void addCardToBench(const Card*);
        void activatePokemonCard(int indexBench);
        void attachEnergyCard(int indexBench, int indexActivated);
};

#endif