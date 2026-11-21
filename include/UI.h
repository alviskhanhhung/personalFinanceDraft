#ifndef UI_H
#define UI_H
// #include <windows.h>
#include "include/Color.h"
#include "include/wallet.h"
#include "include/Unicode.h"
void ClearScreen();


void MainScreen(DynamicArray <Wallet> &wallets);

void WalletManagmentScreen(DynamicArray <Wallet> &wallets);

void ExitScreen();
#endif