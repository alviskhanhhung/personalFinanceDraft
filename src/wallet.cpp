#include "include/wallet.h"
int findByID(DynamicArray<Wallet> &data, const int &id){
    int l = data.getSize();
    for (int i = 0; i < l; i++){
        if (data.getData(i).ID == id) return i;
    }
    return -1;
}
int findByName(DynamicArray<Wallet> &List, const std::string data){
    int l = List.getSize();
    for (int i = 0; i < l; i++){
        if (List.getData(i).name == data) return i;
    }
    return -1;
}
bool addWalletToList(DynamicArray<Wallet> &List, const Wallet& data){
    if (findByID(List, data.ID) != -1) return false; // duplications
    if (findByName(List, data.name) != -1) return false;
    List.push_back(data);
    return true;
}
bool removeWalletByID(DynamicArray<Wallet> &List, const int id){
    int index = findByID(List, id);
    if (index == -1) return false;
    List.deleteID(index);
    return true;
}
bool editNameOfWallet(DynamicArray<Wallet> &List,int id , const std::string &data){
    int indexID = findByID(List, id);
    if (indexID == -1) return false; // not found
    if (data == "") return false; // invalid string
    int indexName = findByName(List, data);
    if (indexName != -1 && indexName != indexID) return false; // avoid duplications in name
    List.getData(indexID).name = data;
    return true;
}
bool editBalanceOfWallet(DynamicArray<Wallet> &List, int id, const long long &newBalance){
    if (newBalance < 0) return false;
    int index = findByID(List, id);
    if (index == -1) return false; // not found
    List.getData(index).balance = newBalance;
    return true;
}
bool getTotalBalance(DynamicArray<Wallet> &List, long long &total){
    total = 0;
    int l = List.getSize();
    long long b;
    for (int i = 0; i < l; i++){
        b = List.getData(i).balance;
        if (total > LLONG_MAX - b) return false; // overflow
        total+=b;
    }
    return true;
}
std::string getNameByID(DynamicArray<Wallet> &List, const int &id){
    int index = findByID(List, id);
    if (index == -1) return "";
    return List.getData(index).name;
}