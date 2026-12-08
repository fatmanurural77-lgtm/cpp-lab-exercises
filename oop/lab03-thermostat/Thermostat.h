#pragma once
#include <iostream>
#include <string>

using namespace std;

class Thermostat {
private:
	string room;
	double temperature;
public:
	Thermostat();
	Thermostat(const string& room, double temperature);
	string getRoom() const;
	double getTemperature() const;
	void setRoom(const string& room);
	bool setTemperature(double temperature);
	bool increase(double amount);
	bool decrease(double amount);
	void balanceWith(Thermostat& other);
};
