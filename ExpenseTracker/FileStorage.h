#pragma once

#include <vector>
#include <string>
#include "Expense.h"

class FileStorage {
public:
    bool loadExpenses(const std::string& filename,
        std::vector<Expense>& outExpenses);

    bool saveExpenses(const std::string& filename,
        const std::vector<Expense>& expenses) const;
};