#include <include/Expense.h>
#include <include/Date.h>
#include <include/input.h>
#include <include/ExpenseCategory.h>
#include <iostream>

Expense inputExpense(const DynamicArray<ExpenseCategory>& category){
    Expense e{};
    e.categoryId = InputInt("Enter category ID: ");
    e.date = InputDate();
    e.walletId = InputInt("Enter wallet ID: ");
    e.amount = InputPositiveAmount("Enter amount: ");
    e.description = InputString("Enter description: ");
    return e;
}
static int findExpensePos(const DynamicArray<Expense>& list, int transactionId) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).transactionId == transactionId) return i;
    }
    return -1;
}

static bool isValidExpense(const Expense& e, const DynamicArray<ExpenseCategory>& categories) {
    return existsExpenseCategory(categories, e.categoryId)
        && e.amount > 0
        && isValidDate(e.date)
        && e.walletId > 0;
}
int getNextExpenseId(const DynamicArray<Expense>& expenses) {
    int maxId = 0;
    for (int i = 0; i < expenses.getSize(); i++) {
        if (expenses.getData(i).transactionId > maxId) {
            maxId = expenses.getData(i).transactionId;
        }
    }
    return maxId + 1;
}

bool addExpense(DynamicArray<Expense>& expenses, const DynamicArray<ExpenseCategory>& categories, Expense e) {
    e = inputExpense(categories);
    // Check if the category ID exists
    bool categoryExists = false;
    for (int i = 0; i < categories.getSize(); i++) {
        if (categories.getData(i).id == e.categoryId) {
            categoryExists = true;
            break;
        }
    }
    if (!categoryExists) {
        std::cout << "Error: Category ID does not exist." << std::endl;
        return false;
    }

    e.transactionId = getNextExpenseId(expenses);
    expenses.push_back(e);
    return true;
}

bool editExpense(DynamicArray<Expense>& expenses, const DynamicArray<ExpenseCategory>& categories, const Expense& updated) {
    for (int i = 0; i < expenses.getSize(); i++) {
        if (expenses.getData(i).transactionId == updated.transactionId) {
            // Check if the category ID exists
            bool categoryExists = false;
            for (int j = 0; j < categories.getSize(); j++) {
                if (categories.getData(j).id == updated.categoryId) {
                    categoryExists = true;
                    break;
                }
            }
            if (!categoryExists) {
                return false;
            }

            expenses.getData(i) = updated;
            return true;
        }
    }
    return false;
}

bool removeExpense(DynamicArray<Expense>& expenses, int transactionId) {
    for (int i = 0; i < expenses.getSize(); i++) {
        if (expenses.getData(i).transactionId == transactionId) {
            expenses.deleteID(i);
            return true;
        }
    }
    return false;
}