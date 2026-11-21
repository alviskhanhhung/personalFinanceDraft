#include <include/input.h>
#include <include/RecurringTrans.h>
#include <iostream>

static int monthIndex(int month, int year){
    return year*12 + month;
}

static int findRecurringTransactionPos(const DynamicArray<RecurringTransaction>& list, int id) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).id == id) return i;
    }
    return -1;
}

static int getNextRecurringTransactionId(const DynamicArray<RecurringTransaction>& transactions) {
    int maxId = 0;
    for (int i = 0; i < transactions.getSize(); i++) {
        if (transactions.getData(i).id > maxId) {
            maxId = transactions.getData(i).id;
        }
    }
    return maxId + 1;
}

static bool isValidRecurringTransaction(const RecurringTransaction& transaction, const DynamicArray<IncomeSource>& incomeSources, const DynamicArray<ExpenseCategory>& expenseCategories) {
    if (transaction.isIncome) {
        return existsIncomeSource(incomeSources, transaction.typeId)
            && transaction.amount > 0
            && isValidDate(transaction.startDate)
            && (!transaction.hasEndDate || isValidDate(transaction.endDate));
    } else {
        return existsExpenseCategory(expenseCategories, transaction.typeId)
            && transaction.amount > 0
            && isValidDate(transaction.startDate)
            && (!transaction.hasEndDate || isValidDate(transaction.endDate));
    }
}

bool addRecurringTransaction(DynamicArray<RecurringTransaction>& transactions, const DynamicArray<IncomeSource>& incomeSources, const DynamicArray<ExpenseCategory>& expenseCategories, RecurringTransaction transaction) {
    if (!isValidRecurringTransaction(transaction, incomeSources, expenseCategories)) {
        return false;
    }
    transaction.id = getNextRecurringTransactionId(transactions);
    transactions.push_back(transaction);
    return true;
}

bool removeRecurringTransaction(DynamicArray<RecurringTransaction>& transactions, int id) {
    int pos = findRecurringTransactionPos(transactions, id);
    if (pos == -1) return false;
    transactions.deleteID(pos);
    return true;
}

int applyRecurring(DynamicArray<RecurringTransaction>& transactions,
                   DynamicArray<Income>& incomes, DynamicArray<Expense>& expenses,
                   const DynamicArray<IncomeSource>& incomeSources,
                   const DynamicArray<ExpenseCategory>& expenseCategories,
                   const Date& currentDate) {
    int added = 0;
    int current = monthIndex(currentDate.month, currentDate.year);

    for (int i = 0; i < transactions.getSize(); i++) {
        RecurringTransaction& t = transactions.getData(i);
        int last  = monthIndex(t.lastMonth, t.lastYear);
        int start = monthIndex(t.startDate.month, t.startDate.year);
        int end   = t.hasEndDate ? monthIndex(t.endDate.month, t.endDate.year) : current;

        if (current < start || current > end || current <= last) continue;

        int day = std::min(t.startDate.day, getDaysInMonth(currentDate.month, currentDate.year));
        Date d{day, currentDate.month, currentDate.year};

        if (CompareDates(d, currentDate) > 0) continue;                  // chưa tới ngày lặp
        if (CompareDates(d, t.startDate) < 0) continue;                  // trước ngày bắt đầu
        if (t.hasEndDate && CompareDates(d, t.endDate) > 0) continue;    // sau ngày kết thúc

        bool ok = t.isIncome
            ? addIncome(incomes, incomeSources,
                        Income{0, t.typeId, d, t.walletId, t.amount, t.description})
            : addExpense(expenses, expenseCategories,
                         Expense{0, t.typeId, d, t.walletId, t.amount, t.description});

        if (ok) {
            t.lastMonth = currentDate.month;
            t.lastYear = currentDate.year;
            added++;
        }
    }
    return added;
}