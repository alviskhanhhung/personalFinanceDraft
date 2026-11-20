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
    bool inputWallet(const int &walletID, const std::string &walletName, const long long &walletBalance){
        if (walletBalance < 0) return false;
        if (walletName == "") return false;
        ID = walletID;
        name = walletName;
        balance = walletBalance;
        return true;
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
//functions for wallet's list
int findByID(DynamicArray<Wallet> &data, const int &id);
bool addWalletToList(DynamicArray<Wallet> &List, const Wallet& data);
bool removeWalletByID(DynamicArray<Wallet> &List, const int id);
int findByName(DynamicArray<Wallet> &List, const std::string data);
bool editNameOfWallet(DynamicArray<Wallet> &List,int id , const std::string &data);
bool editBalanceOfWallet(DynamicArray<Wallet> &List, int id, const long long &newBalance);
bool getTotalBalance(DynamicArray<Wallet> &List, long long &total);
std::string getNameByID(DynamicArray<Wallet> &List, const int &id);


