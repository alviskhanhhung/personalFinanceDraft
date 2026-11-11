#include "wallet.h"
std::string getID(Wallet myWallet) // get ID of the wallet
{
    return myWallet.ID;
}
std::string getName(Wallet myWallet) // get name of the wallet
{
    return myWallet.name;
}
long long getBalance(Wallet myWallet){
    return myWallet.balance;
}
void changeName(Wallet &myWallet, std::string newName) // rename a wallet
{
    myWallet.name = newName;
}
bool deleteWallet(WalletNode*&head, const std::string& id){
    WalletNode* prev = nullptr;
    WalletNode* cur = head;
    while (cur != nullptr && cur->data.ID != id){
        prev = cur;
        cur = cur->next;
    }
    if (cur == nullptr) return false; //not found, cannot delete
    if (prev == nullptr){
        // delete at the head node
        head = cur->next;
    } else {
        prev->next = cur->next;
    }
    delete cur;
    return true;
}
WalletNode* getWalletNode(std::string id, std::string name, long long balanceI = 0){
    WalletNode* temp = new WalletNode;
    (temp->data).ID = id;
    (temp->data).name = name;
    (temp->data).balance = balanceI;
    temp->next = nullptr;
    return temp;
}
bool addWallet(WalletNode*&head, const std::string& id, const std::string& name, long long balanceI = 0){
    WalletNode* temp = getWalletNode(id, name, balanceI);
    temp->next = head;
    head = temp;
    return true;
}