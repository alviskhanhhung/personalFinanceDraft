#ifndef INCOME_H
#define INCOME_H

#include "Date.h"
#include <string>

struct Income {
    int transactionId;
    int sourceId;
    Date date;
    int walletId;
    long long amount;
    std::string description;
};

#endif