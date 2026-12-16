#include "Train.h"
using std::cout;

Train::Train()
{
	number = "undefined";
	departureTime = Time(0,0,0,0);
	destinationStation = "undefined";

}

Train::Train(string number, Time departureTime, string destinationStation)
{
	this->number = number;
	this->departureTime = departureTime;
	this->destinationStation = destinationStation;
}

Train::~Train(){}

void Train::showTrain() const
{
	cout << departureTime << " | " << number << " | " << destinationStation << std::endl;
}

string Train::getNumber() const
{
	return number;
} 


Time Train::getDepartureTime() const
{
	return departureTime;
}

string Train::getDestinationStation() const
{
	return destinationStation;
}

void Train::setNumber(string number)
{
	this->number = number;
}

bool Train::operator<(const Train& right) const&
{
	if (this->departureTime < right.departureTime) return true;
	else if (this->departureTime == right.departureTime && this->number < right.number) return true; 
	else return false;
}

bool Train::operator==(const string& number) const&
{
	return this->number == number;
}
