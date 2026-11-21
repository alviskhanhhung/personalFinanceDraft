#include "include/UI.h"
#include "include/input.h"
#include "include/Date.h"

int main() {
    Unicode_init();
    DynamicArray <Wallet> wallets;

    while (true) {
        MainScreen(wallets);
        int choice = InputInt("Select an option: ");
        ClearScreen();
        switch (choice) {
            case 1:{
                // function for wallets here
                WalletManagmentScreen(wallets);
                int Option = InputInt("Select an option: ");
                ClearScreen();
                break;
            }
            case 2:
                // function for Income here
                break;
            case 3:
                // function for Expense here
                break;
            default:
                ExitScreen();
                return 0;        
        }
    }
    return 0;
}

