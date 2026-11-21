#ifndef INCOME_H
#define INCOME_H

#include "Date.h"
#include <string>
#include "include/DynamicArray.h"
#include "include/IncomeSource.h"
struct Income {
    int transactionId;
    int sourceId;
    Date date;
    int walletId;
    long long amount;
    std::string description;
};

int getNextIncomeId(const DynamicArray<Income>& incomes);
bool addIncome(DynamicArray<Income>& incomes, const DynamicArray<IncomeSource>& sources, Income i);
bool editIncome(DynamicArray<Income>& incomes, const DynamicArray<IncomeSource>& sources, const Income& updated);
bool removeIncome(DynamicArray<Income>& incomes, int transactionId);
#endif