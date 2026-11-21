<<<<<<< HEAD
#include "include/input.h"
#include "include/Date.h"
int main() {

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
=======
#include "include/input.h"
#include "include/Date.h"
int main() {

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
>>>>>>> 4a41d7b25f37f8b95a17eeff169f20808d92ded1
