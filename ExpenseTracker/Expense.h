#pragma once
#include <string>

struct Expense {
	int id;
	std::string date; //MM-DD-YYYY
	std::string category; //food, rent, etc.
	double amount;
	std::string note;
};
