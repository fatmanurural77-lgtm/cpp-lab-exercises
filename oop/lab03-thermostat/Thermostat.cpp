// temperature değişkeni private olarak tanımlanmıştır çünkü doğrudan erişim, geçersiz veya istenmeyen değerlerin atanmasına izin verebilir.
// SetTemperature fonksiyonu bool döndürür çünkü sıcaklık değeri geçerli bir aralıkta değilse işlemin başarısız olduğunu belirtmek için kullanılabilir.
#include <iostream>
#include "Thermostat.h"
#include <string>

using namespace std;

Thermostat::Thermostat() {
	room = "Bilinmiyor";
	temperature = 20.0;
}

Thermostat::Thermostat(const string& room, double temperature) {
	this->room = room;
	if (temperature < 16.0 || temperature > 30.0) {
		this->temperature = 20.0;
	}
	else {
		this->temperature = temperature;
	}
}

string Thermostat::getRoom() const {
	return room;
}

double Thermostat::getTemperature() const {
	return temperature;
}

void Thermostat::setRoom(const string& room) {
	this->room = room;
}

bool Thermostat::setTemperature(double temperature) {
	if (temperature < 16.0 || temperature > 30.0) {
		return false;
	}
	else {
		this->temperature = temperature;
		return true;
	}
}

bool Thermostat::increase(double amount) {
	if (amount <= 0) {
		return false;
	}
	else if (temperature + amount > 30.0 || temperature + amount < 16.0) {
		return false;
	}
	else {
		temperature += amount;
		return true;
	}
}

bool Thermostat::decrease(double amount) {
	if (amount <= 0) {
		return false;
	}
	else if (temperature - amount < 16.0 || temperature - amount > 30.0) {
		return false;
	}
	else {
		temperature -= amount;
		return true;
	}
}

void Thermostat::balanceWith(Thermostat& other) {
	double average = (temperature + other.temperature) / 2.0;
	if (average < 16.0) {
		setTemperature(16.0);
		other.setTemperature(16.0);
	}
	else if (average > 30.0) {
		setTemperature(30.0);
		other.setTemperature(30.0);
	}
	else {
		setTemperature(average);
		other.setTemperature(average);
	}
}