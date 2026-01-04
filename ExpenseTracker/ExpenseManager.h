#pragma once
#include "Expense.h"
#include <vector>
#include <map>


class ExpenseManager{
public:

	void addExpense(std::string date, std::string category, double amount, std::string note = "");
	bool removeExpense(int id);
	void generateSummary();

	const std::vector<Expense>& getExpenses() const;
	const std::map<std::string, double>& getSummary() const;
	size_t expenseCount() const;


private:
	std::vector<Expense> Expenses;
	std::map<std::string, double> Summaries;
	int next_id = 1;
};