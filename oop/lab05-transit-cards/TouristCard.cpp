#include <iostream>
#include "TouristCard.h"
#include "TransitCard.h"

using namespace std;


TouristCard::TouristCard() : TransitCard("Bilinmiyor", 0.0), extraFee(0.0), rideCount(0) {}

TouristCard::TouristCard(const std::string& owner, double balance, double extraFee)
	: TransitCard(owner, balance), extraFee(extraFee > 0.0 ? extraFee : 0.0), rideCount(0) {
}

double TouristCard::getExtraFee() const {
	return extraFee;
}

int TouristCard::getRideCount() const {
	return rideCount;
}

bool TouristCard::pay(double amount) {
	if (amount <= 0.0) {
		return false;
	}
	double totalAmount = amount + extraFee;
	if (totalAmount > getBalance()) {
		return false;
	}
	bool result = TransitCard::pay(totalAmount);
	if (result) {
		rideCount++;
	}
	return result;
}

