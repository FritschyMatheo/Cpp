#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "Card.h"
#include <string>

class TrainerCard : public Card {
    private:
        std::string trainerEffect;
    public:
        TrainerCard(std::string trainerName);
        virtual ~TrainerCard() = default;
        void displayInfo() override;
};

#endif