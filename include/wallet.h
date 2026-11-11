#pragma once // warning
#include <string>
#include <iostream>
#include <climits>
struct Wallet{
    std::string ID;
    std::string name;
    long long balance;
};
struct WalletNode{
    Wallet data;
    WalletNode* next;
};
std::string getID(Wallet myWallet); // get ID of the wallet
std::string getName(Wallet myWallet); // get name of the wallet
long long getBalance(Wallet myWallet); // get the balance of the wallet
void changeName(Wallet myWallet); // rename a wallet



// wallet lists
bool deleteWallet(WalletNode*&head, const std::string& id); // return true if the deletion is successfully executed
WalletNode* getWalletNode(std::string id, std::string name, long long balanceI = 0); // return the address to the node filled with id and name
bool addWallet(WalletNode*&head, const std::string &id, const std::string &name, long long balanceI = 0); // add wallet at the beginning of the linked list



