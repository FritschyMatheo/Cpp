#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "Card.h"
#include <string>

class TrainerCard : public Card {
    private:
        std::string trainerEffect;
    public:
        TrainerCard(std::string trainerName, std::string trainerEffect);
        virtual ~TrainerCard() = default;
        void displayInfo() override;
        std::string getEffect() const;
};

#endif