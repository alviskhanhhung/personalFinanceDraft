#include "include/UI.h"
#include <iostream>
#include <string>

//                          0    1    2    3    4    5    6    7
//  const char Border[] = {'+', '+', '=', '|', '+', '+', '+', '+'};
//  const char* Border[]= {"╔", "╗", "═", "║", "╚", "╝", "╠", "╣"};
    const char* Border[]= {"╭", "╮", "─", "│", "╰", "╯", "├", "┤"};

void ClearScreen(){
    std::cout << "\033[2J\033[H";
}

void drawLine(const int cols, int l, int r, bool ok = false){
    std::cout << Border[l];
    int x = cols - (ok ? 9 : 2);
    for (int i = 1; i <= x / 2; i++) std::cout << Border[2];
    if (ok) std::cout << " ◆ ◈ ◆ ";
    for (int i = 1; i <= x - x / 2; i++) std::cout << Border[2];
    std::cout << Border[r];
    std::cout << '\n';
}
void drawRow_Center(const int cols, const std::string s, const std::string color = Color::RESET){
    std::cout << Border[3];
    int x = (cols - 2 - (int)s.size()) / 2;
    int y = cols - 2 - (int)s.size() - x;
    for (int i = 0; i < x; i++) std::cout << " ";
    std::cout << color << s << Color::RESET;
    for (int i = 0; i < y; i++) std::cout << " ";
    std::cout << Border[3];
    std::cout << '\n';
}
void drawRow(const int cols, const std::string Left, const std::string Right,
const std::string leftColor = Color::RESET, const std::string rightColor = Color::RESET){
    std::cout << Border[3];
    std::cout << leftColor << Left << Color::RESET;
    int x = cols - 2 - (int)Left.size() - (int)Right.size();
    for (int i = 0; i < x; i++) std::cout << " ";
    std::cout << rightColor << Right << Color::RESET;
    std::cout << Border[3];
    std::cout << '\n';
}
std::string formatMoney(int x){
    int cnt = 0;
    std::string money = "";
    while(x){
        if (cnt > 0 && cnt % 3 == 0) money = ',' + money;
        money = char('0' + x % 10) + money;
        x /= 10;
        cnt++;
    }
    money += " VND";
    return money;
}
struct WalletVal{
    int ID;
    std::string name;
    int money;
};

void MainScreen(){
    const int num_Wallet = 3;
    const WalletVal Wallet[] = {
        {123, "Vietcombank", 134390000},
        {432, "BIDV", 1203}, 
        {547, "Momo", 2000120}
    };


    const int cols = 45;
    drawLine(cols, 0, 1); // -------
    
    drawRow_Center(cols, "PERSONAL FINANCE MANAGER", Color::B_CYAN + Color::BOLD);
    
    drawLine(cols, 6, 7); // -------
    
    int money = 13900000;
    drawRow(cols, " TOTAL BALANCE:", formatMoney(money) + " ", Color::RESET, Color::B_GREEN);
    drawRow(cols, " Wallets:", std::to_string(num_Wallet) + " ", Color::RESET, Color::B_RED);
    
    drawLine(cols, 6, 7, 1); // -------
 
    drawRow_Center(cols, "WALLET BALANCES (" + std::to_string(num_Wallet) + ")", Color::BLUE);
    
    


    for (int i = 0; i < num_Wallet; i++){
        std::string Wallet_name = " ";
        if (Wallet[i].name.size() > 20){
            for (int j = 0; j < 18; j++) Wallet_name += Wallet[i].name[j];
            Wallet_name += "..";
        } else Wallet_name += Wallet[i].name;
        drawRow(cols, Wallet_name, formatMoney(Wallet[i].money) + " ", Color::RESET, Color::B_GREEN);
    }

    drawLine(cols, 6, 7, 1); // -------

    drawRow_Center(cols, "NAVIGATION MENU", Color::YELLOW);
    drawRow(cols, " [1] Wallet", "");
    drawRow(cols, " [2] Income", "");
    drawRow(cols, " [3] Expense", "");

    drawLine(cols, 6, 7, 1); // --------

    drawRow(cols, " [0] Exit", "", Color::RED);
    
    drawLine(cols, 4, 5); // --------
}   

