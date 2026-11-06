#ifndef EXPENSE_H
#define EXPENSE_H
#include <string>
#include "Date.h"
using namespace std;

struct Expense{
    int SourceID;
    Date Dateofexpense;
    int WalletID;
    string Source_Expense;
    int Amount;
    string Description;
};
#endif