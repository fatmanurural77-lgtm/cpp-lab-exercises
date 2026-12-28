#pragma once
#include "TransitCard.h"

class BonusCard : public TransitCard {
public:
    BonusCard();
    BonusCard(const std::string& owner, double balance, double bonusRate);
    double getBonusRate() const;
    bool setBonusRate(double newRate);
    bool addBonus();

private:
    double bonusRate;
};