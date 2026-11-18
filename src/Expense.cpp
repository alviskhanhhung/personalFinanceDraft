#include <include/Expense.h>
#include <include/Date.h>
#include <include/input.h>
#include <iostream>

bool inputExpense(Expense& e) {
    e.transactionId = InputInt("Transaction ID: ");
    e.categoryId  = InputInt("Category ID: ");
    e.date        = InputDate();
    e.walletId    = InputInt("Wallet ID: ");
    e.amount      = InputPositiveAmount("Amount: ");
    e.description = InputString("Description: ");
    return true;
}