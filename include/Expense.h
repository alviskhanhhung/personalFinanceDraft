#ifndef EXPENSE_H
#define EXPENSE_H

#include "include/Date.h"
#include <string>
#include "include/DynamicArray.h"
#include "include/ExpenseCategory.h"
struct Expense {
    int transactionId;
    int categoryId;
    Date date;
    int walletId;
    long long amount;
    std::string description;
};

int getNextExpenseId(const DynamicArray<Expense>& expenses);
bool addExpense(DynamicArray<Expense>& expenses, const DynamicArray<ExpenseCategory>& categories, Expense e);
bool editExpense(DynamicArray<Expense>& expenses, const DynamicArray<ExpenseCategory>& categories, const Expense& updated);
bool removeExpense(DynamicArray<Expense>& expenses, int transactionId);

#endif
