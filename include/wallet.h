#include <string>
struct Wallet{
    std::string ID;
    std::string Name;
};
void addMoney(Wallet& wallet, double amount);
void removeMoney(Wallet& wallet, double amount);
void transferMoney(Wallet& fromWallet, Wallet& toWallet, double amount);
void displayWallet(const Wallet& wallet);
// No clear description for Wallet, I am trying to understand what I need to do