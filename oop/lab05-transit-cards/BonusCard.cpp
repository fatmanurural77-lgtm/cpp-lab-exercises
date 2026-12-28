#include <iostream>
#include "BonusCard.h"
#include "TransitCard.h"

using namespace std;

BonusCard::BonusCard() : TransitCard("Bilinmiyor", 0.0), bonusRate(0.0) {}

BonusCard::BonusCard(const std::string& owner, double balance, double bonusRate)
	: TransitCard(owner, balance), bonusRate(bonusRate > 0.0 ? bonusRate : 0.0) {
}

double BonusCard::getBonusRate() const {
	return bonusRate;
}

bool BonusCard::setBonusRate(double newRate) {
	if (newRate < 0.0) {
		return false;
	}
	bonusRate = newRate;
	return true;
}

bool BonusCard::addBonus() {
	if (getBalance() <= 0.0) {
		return false;
	}
	double bonusAmount = getBalance() * (bonusRate / 100.0);
	if (bonusAmount <= 0.0){
		return false;
	}
	load(bonusAmount);
	return true;
}

