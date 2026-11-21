#include "include/ExpenseCategory.h"
#include "include/DynamicArray.h"

static int findExpenseCategoryPos(const DynamicArray<ExpenseCategory>& list, int id) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).id == id) return i;
    }
    return -1;
}

bool addExpenseCategory(DynamicArray<ExpenseCategory>& categories, int id, const std::string& name) {
    if (id <= 0 || findExpenseCategoryPos(categories, id) != -1) {
        return false;
    }
    categories.push_back(ExpenseCategory{id, name});
    return true;
}

bool removeExpenseCategory(DynamicArray<ExpenseCategory>& categories, int id) {
    int pos = findExpenseCategoryPos(categories, id);
    if (pos == -1) return false;
    categories.deleteID(pos);
    return true;
}

bool editExpenseCategory(DynamicArray<ExpenseCategory>& categories, int id, const std::string& newName) {
    int pos = findExpenseCategoryPos(categories, id);
    if (pos == -1) return false;
    categories.getData(pos).name = newName;
    return true;
}

bool existsExpenseCategory(const DynamicArray<ExpenseCategory>& categories, int id) {
    return findExpenseCategoryPos(categories, id) != -1;
}

std::string getExpenseCategoryName(const DynamicArray<ExpenseCategory>& categories, int id) {
    int pos = findExpenseCategoryPos(categories, id);
    if (pos == -1) return "";
    return categories.getData(pos).name;
}



