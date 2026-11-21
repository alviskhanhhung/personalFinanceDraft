#include <include/Income.h>
#include <include/Date.h>
#include <iostream>
#include <include/input.h>

Income inputIncome(const DynamicArray<IncomeSource>& sources) {
    Income i{};
    i.sourceId = InputInt("Enter source ID: ");
    i.date = InputDate();
    i.walletId = InputInt("Enter wallet ID: ");
    i.amount = InputPositiveAmount("Enter amount: ");
    i.description = InputString("Enter description: ");
    return i;
}

static int findIncomePos(const DynamicArray<Income>& list, int transactionId) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).transactionId == transactionId) return i;
    }
    return -1;
}

static bool isValidIncome(const Income& i, const DynamicArray<IncomeSource>& sources) {
    return existsIncomeSource(sources, i.sourceId)
        && i.amount > 0
        && isValidDate(i.date)
        && i.walletId > 0;
}

int getNextIncomeId(const DynamicArray<Income>& incomes) {
    int maxId = 0;
    for (int i = 0; i < incomes.getSize(); i++) {
        if (incomes.getData(i).transactionId > maxId) {
            maxId = incomes.getData(i).transactionId;
        }
    }
    return maxId + 1;
}

bool addIncome(DynamicArray<Income>& incomes, const DynamicArray<IncomeSource>& sources) {
    Income i = inputIncome(sources);
    // Check if the source ID exists
    bool sourceExists = false;
    for (int j = 0; j < sources.getSize(); j++) {
        if (sources.getData(j).id == i.sourceId) {
            sourceExists = true;
            break;
        }
    }
    if (!sourceExists) {
        return false;
    }
    i.transactionId = getNextIncomeId(incomes);
    incomes.push_back(i);
    return true;
}

bool editIncome(DynamicArray<Income>& incomes, const DynamicArray<IncomeSource>& sources, const Income& updated) {
    for (int i = 0; i < incomes.getSize(); i++) {
        if (incomes.getData(i).transactionId == updated.transactionId) {
            // Check if the source ID exists
            bool sourceExists = false;
            for (int j = 0; j < sources.getSize(); j++) {
                if (sources.getData(j).id == updated.sourceId) {
                    sourceExists = true;
                    break;
                }
            }
            if (!sourceExists) {
                return false;
            }
            incomes.getData(i) = updated;
            return true;
        }
    }
    return false;
}

bool removeIncome(DynamicArray<Income>& incomes, int transactionId) {
    for (int i = 0; i < incomes.getSize(); i++) {
        if (incomes.getData(i).transactionId == transactionId) {
            incomes.deleteID(i);
            return true;
        }
    }
    return false;
}