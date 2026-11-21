#ifndef UI_H
#define UI_H
// #include <windows.h>
#include "include/Color.h"
#include "include/wallet.h"
void ClearScreen();


void MainScreen(const WalletVal Wallet[], const int num_Wallet);

void WalletManagmentScreen(const WalletVal Wallet[], const int num_Wallet);

void ExitScreen();
#endif