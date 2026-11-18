#include <include/Income.h>
#include <include/Date.h>
#include <iostream>
#include <include/input.h>

bool inputIncome(Income& i) {
    i.transactionId = InputInt("Transaction ID: ");
    i.sourceId   = InputInt("Source ID: ");
    i.date       = InputDate();
    i.walletId   = InputInt("Wallet ID: ");
    i.amount     = InputPositiveAmount("Amount: ");
    i.description = InputString("Description: ");
    return true;
}