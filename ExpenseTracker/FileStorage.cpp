#include "FileStorage.h"
#include <fstream>
#include <sstream>


using namespace std;

bool FileStorage::loadExpenses(const std::string& filename, std::vector<Expense>& outExpenses)
{
    ifstream infile(filename);

    if (!infile.is_open()) {
        return false;
    }

    outExpenses.clear();

    string line;
    getline(infile, line);

    while (getline(infile, line)) {
        stringstream ss(line);
        Expense exp;
        string token;
    }
}

bool FileStorage::saveExpenses(const std::string& filename, const std::vector<Expense>& expenses) const
{
    ofstream outfile(filename);

    if (!outfile.is_open()) {
        return false;
    }

    outfile << "id,date,category,amount,note" << endl;
    for (const auto& exp : expenses) {
        outfile << exp.id << ',' << exp.date << ',' << exp.category << ',' << exp.amount << ',' << exp.note << endl;
    }

    outfile.close();
    return true;
}
