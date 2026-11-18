#ifndef INCOME_H
#define INCOME_H

#include "Date.h"
#include <string>

struct Income {
    int transactionId;
    int sourceId;
    Date date;
    int walletId;
    int amount;
    std::string description;
};

bool isValidTransactionId(int transactionId);
bool inputTransactionId(int& transactionId);

bool isValidSourceId(int sourceId);
bool inputSourceId(int& sourceId);

bool inputDate(const Date& date);

bool isValidwalletId(int walletId);
bool inputwalletId(int& walletId);

bool isValidAmount(int amount);
bool inputAmount(int& amount);

bool inputDescription(std::string& description);

bool inputIncome(Income& income);
#endif