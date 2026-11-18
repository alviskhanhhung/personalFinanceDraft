#ifndef EXPENSE_H
#define EXPENSE_H

#include "Date.h"
#include <string>

struct Expense {
    int transactionId;
    int categoryId;
    Date date;
    int walletId;
    int amount;
    std::string description;
};

bool isValidTransactionId(int transactionId);
bool inputTransactionId(int& transactionId);

bool isValidCategoryId(int categoryId);
bool inputCategoryId(int& categoryId);

bool inputDate(const Date& date);

bool isValidwalletId(int walletId);
bool inputwalletId(int& walletId);

bool isValidAmount(int amount);
bool inputAmount(int& amount);

bool inputDescription(std::string& description);

bool inputExpense(Expense& expense);
#endif
