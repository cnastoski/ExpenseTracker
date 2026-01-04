#include "ExpenseManager.h"

void ExpenseManager::addExpense(std::string date, std::string category, double amount, std::string note)
{
	Expense exp = { this->next_id, date, category, amount, note };
	this->next_id++;
	this->Expenses.push_back(exp);
}

bool ExpenseManager::removeExpense(int id)
{
	for (std::vector<Expense>::iterator exp = this->Expenses.begin(); exp != this->Expenses.end(); exp++)
	{
		if ((*exp).id == id) {
			this->Expenses.erase(exp);
			return true;
		}
	}
	return false;
}

void ExpenseManager::generateSummary()
{
	this->Summaries = {};
	for (auto &exp : this->Expenses) {
		Summaries[exp.category] += exp.amount;
	}

}


const std::vector<Expense>& ExpenseManager::getExpenses() const
{
	return Expenses;
}

const std::map<std::string, double>& ExpenseManager::getSummary() const
{
	return Summaries;
}

size_t ExpenseManager::expenseCount() const
{
	return this->Expenses.size();
}



