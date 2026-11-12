#include "include/input.h"
#include "include/Date.h"
int main() {

    Date date = InputDate();

    cout << isLeapYear(date) << " " << isValidDate(date) << "\n";

    Date nxt = getNextDate(date);
    cout << nxt.day << " " << nxt.month << " " << nxt.year << "\n";

    Date date1 = InputDate();
    cout << isLeapYear(date) << " " << isValidDate(date1) << "\n";

    cout << CompareDates(date, date1) << "\n";

    while (true) {
        std::cout<<"1. Wallet\n 2. Income\n 3.Expense\n";
        int choice = InputInt("Your choice: ");
        switch (choice) {
            case 1: 
                // function for wallets here
                break;
            case 2:
                // function for Income here
                break;
            case 3:
                // function for Expense here
                break;
            default:        
                return 0;
        }
    }
    return 0;
}
