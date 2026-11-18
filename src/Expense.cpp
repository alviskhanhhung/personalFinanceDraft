#include <include/Expense.h>
#include <include/Date.h>
#include <iostream>
#include <limits>

bool isValidTransactionId(int transactionId) {
    return transactionId > 0;
}
bool inputTransactionId(int& transactionId) {
    std::cout << "Enter transaction ID: ";
    while (true) {
        if (!(std::cin >> transactionId)) {
            if (std::cin.eof()) {
                std::cout << "Input ended.\n";
                return false;
            }
            std::cout << "Invalid input. Please enter a positive integer: ";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        if (!isValidTransactionId(transactionId)) {
            std::cout << "Invalid transaction ID. Please enter a positive integer: ";
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );
        return true;
    }
}


bool isValidCategoryId(int categoryId) {
    return categoryId > 0;
}
bool inputCategoryId(int& categoryId) {
    std::cout << "Enter category ID: ";
    while (true) {
        if (!(std::cin >> categoryId)) {
            if (std::cin.eof()) {
                std::cout << "Input ended.\n";
                return false;
            }
            std::cout << "Invalid input. Please enter a positive integer: ";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        if (!isValidCategoryId(categoryId)) {
            std::cout << "Invalid category ID. Please enter a positive integer: ";
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );
        return true;
    }
}

bool inputDate(Date& date) {
    std::cout << "Enter date (DD MM YYYY): ";
    while (true) {
        if (!(std::cin >> date.day >> date.month >> date.year)) {
            if (std::cin.eof()) {
                std::cout << "Input ended.\n";
                return false;
            }
            std::cout << "Invalid input. Please enter a valid date (DD MM YYYY): ";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        if (!isValidDate(date)) {
            std::cout << "Invalid date. Please enter a valid date (DD MM YYYY): ";
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );
        return true;
    }
}

bool isValidwalletId(int walletId) {
    return walletId > 0;
}
bool inputwalletId(int& walletId) {
    std::cout << "Enter wallet ID: ";
    while (true) {
        if (!(std::cin >> walletId)) {
            if (std::cin.eof()) {
                std::cout << "Input ended.\n";
                return false;
            }
            std::cout << "Invalid input. Please enter a positive integer: ";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        if (!isValidwalletId(walletId)) {
            std::cout << "Invalid wallet ID. Please enter a positive integer: ";
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );
        return true;
    }
}

bool isValidAmount(int amount) {
    return amount > 0;
}
bool inputAmount(int& amount) {
    std::cout << "Enter amount: ";
    while (true) {
        if (!(std::cin >> amount)) {
            if (std::cin.eof()) {
                std::cout << "Input ended.\n";
                return false;
            }
            std::cout << "Invalid input. Please enter a positive integer: ";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        if (!isValidAmount(amount)) {
            std::cout << "Invalid amount. Please enter a positive integer: ";
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );
        return true;
    }
}

bool inputDescription(std::string& description) {
    std::cout << "Enter description: ";
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(), '\n'
    );
    std::getline(std::cin, description);
    if (std::cin.eof()) {
        std::cout << "Input ended.\n";
        return false;
    }
    return true;
}

bool inputExpense(Expense& expense) {
    if (!inputTransactionId(expense.transactionId)) return false;
    if (!inputCategoryId(expense.categoryId)) return false;
    if (!inputDate(expense.date)) return false;
    if (!inputwalletId(expense.walletId)) return false;
    if (!inputAmount(expense.amount)) return false;
    if (!inputDescription(expense.description)) return false;
    return true;
}