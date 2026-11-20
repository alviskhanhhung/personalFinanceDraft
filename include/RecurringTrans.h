#pragma once
#include <string>
#include "DynamicArray.h"
#include "Date.h"
#include "IncomeSource.h"
#include "Income.h"
#include "ExpenseCategory.h"
#include "Expense.h"

struct RecurringTransaction{
    int id;
    bool isIncome; // true for income, false for expense
    int typeId;
    int walletId;
    long long amount;
    std::string description;
    Date startDate;
    bool hasEndDate;
    Date endDate;
    int lastYear;
    int lastMonth;
};

bool addRecurringTransaction(DynamicArray<RecurringTransaction>& transactions, const DynamicArray<IncomeSource>& incomeSources, const DynamicArray<ExpenseCategory>& expenseCategories, RecurringTransaction transaction);

bool removeRecurringTransaction(DynamicArray<RecurringTransaction>& transactions, int id);

int applyRecurring(DynamicArray<RecurringTransaction>& transactions, DynamicArray<Income>& incomes, DynamicArray<Expense>& expenses, const DynamicArray<IncomeSource>& incomeSources, const DynamicArray<ExpenseCategory>& expenseCategories, const Date& currentDate); 