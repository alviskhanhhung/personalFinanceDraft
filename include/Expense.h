#ifndef EXPENSE_H
#define EXPENSE_H

#include "Date.h"
#include <string>

struct Expense {
    int transactionId;
    int categoryId;
    Date date;
    int walletId;
    long long amount;
    std::string description;
};

#endif