#pragma once // warning
#include "DynamicArray.h"
#include <string>
#include <iostream>
#include <climits>
class Wallet{
public:
    int ID;
    std::string name;
    long long balance = 0;
    void inputWallet(const int &walletID, const std::string &walletName, const long long &walletBalance){
        ID = walletID;
        name = walletName;
        balance = walletBalance;
    }
    bool addMoney(long long amount){
        if (amount <=0 || amount > LLONG_MAX - balance) return false;
        balance+=amount;
        return true;
    }
    bool deductMoney(long long amount){
        if (amount <= 0 || amount > balance) return false;
        else {balance-=amount;return true;}
    }
};








