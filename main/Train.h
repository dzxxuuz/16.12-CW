#pragma once
#include "Time.h"
#include <string>
using std::string;
class Train
{
protected:
	string number;
	Time departureTime;
	string destinationStation;
public:
	Train();
	Train(string number, Time departureTime, string destinationStation);
	~Train();

	void showTrain()const;
	string getNumber()const;
	Time getDepartureTime()const;
	string getDestinationStation()const;

	void setNumber(string number);

	bool operator<(const Train& right)const&;
	bool operator==(const string& number)const&;
};

