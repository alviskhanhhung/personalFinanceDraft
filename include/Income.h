#ifndef INCOME_H
#define INCOME_H
#include "Date.h"
#include <string>
using namespace std;
struct income{
    int SourceID_Income;
    Date Dateofincome;
    int WalletID;
    string Source_Income;
    int Amount;
    string Description;
};
#endif