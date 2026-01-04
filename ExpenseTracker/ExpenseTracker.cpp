// ExpenseTracker.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Expense.h"
#include "ExpenseManager.h"

using namespace std;

int main()
{
    ExpenseManager manager;

    manager.addExpense("04-14-1998", "life", 10);
    manager.addExpense("04-15-1998", "life", 5);
    manager.addExpense("04-15-1998", "test", 5);
    manager.addExpense("04-15-1998", "test", 12.3);

    //std::cout << manager.expenseCount() << std::endl;

    manager.generateSummary();

    auto summ = manager.getSummary();



    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
