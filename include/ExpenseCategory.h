#pragma once
#include <string>
#include "include/DynamicArray.h"

struct ExpenseCategory {
    int id;
    std::string name;
};

bool addExpenseCategory(DynamicArray<ExpenseCategory>& categories, int id, const std::string& name);
// add a new expense category with the given ID and name

bool removeExpenseCategory(DynamicArray<ExpenseCategory>& categories, int id);
// remove the expense category with the given ID

bool editExpenseCategory(DynamicArray<ExpenseCategory>& categories, int id, const std::string& newName);
// edit the name of the expense category with the given ID

bool existsExpenseCategory(const DynamicArray<ExpenseCategory>& categories, int id);
//check whether the expense category with the given ID exists

std::string getExpenseCategoryName(const DynamicArray<ExpenseCategory>& categories, int id);
//return the name of the expense category with the given ID, or an empty string if it does not exist