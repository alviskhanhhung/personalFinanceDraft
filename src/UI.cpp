#include "include/UI.h"
#include <iostream>
#include <string>
#include "include/wallet.h"
#include <thread>
#include <chrono>
//                          0    1    2    3    4    5    6    7
//  const char Border[] = {'+', '+', '=', '|', '+', '+', '+', '+'};
//  const char* Border[]= {"╔", "╗", "═", "║", "╚", "╝", "╠", "╣"};
    const char* Border[]= {"╭", "╮", "─", "│", "╰", "╯", "├", "┤"};

void ClearScreen(){
    std::cout << "\033[2J\033[H";
}

void sleepMs(int milliseconds) {
    std::cout << std::flush; 
    std::this_thread::sleep_for(std::chrono::milliseconds(milliseconds));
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
void drawRow_Center(const int cols, const std::string s, const std::string color = Color::RESET, bool ok = false){
    std::cout << Border[3];
    int x = (cols - 2 - (int)s.size()) / 2;
    int y = cols - 2 - (int)s.size() - x;
    for (int i = 0; i < x; i++) std::cout << " ";
    std::cout << color << s << Color::RESET;
    for (int i = 0; i < y; i++) std::cout << " ";
    std::cout << Border[3];
    if (!ok) std::cout << '\n';
}
void drawRow(const int cols, const std::string Left, const std::string Right,
const std::string leftColor = Color::RESET, const std::string rightColor = Color::RESET, bool ok = true){
    std::cout << Border[3];
    std::cout << leftColor << " " << Left << Color::RESET;
    int x = cols - 2 - (int)Left.size() - (int)Right.size();
    for (int i = 0; i < x - 2; i++) std::cout << " ";
    std::cout << rightColor << Right << Color::RESET << " ";
    std::cout << Border[3];
    if (ok) std::cout << '\n';
}
std::string formatMoney(long long x){
    int cnt = 0;
    std::string money = "";
    while(x){
        if (cnt > 0 && cnt % 3 == 0) money = ',' + money;
        money = char('0' + x % 10) + money;
        x /= 10;
        cnt++;
    }
    if (money.empty()) money = "0";
    money += " VND";
    return money;
}
void Board(const int cols, const int cols_size[], const std::string cols_name[], 
const int rows, const std::string* const data[], const int pos[]){
    std::cout << Border[3];
    for (int i = 0; i < cols; i++){
        std::cout << Border[0];
        int x = cols_size[i] - (int)cols_name[i].size() - 2;
        for (int j = 0; j < x / 2; j++)
            std::cout << Border[2];
        std::cout << cols_name[i];
        for (int j = 0; j < x - x / 2; j++)
            std::cout << Border[2];
        std::cout << Border[1];
    }
    std::cout << Border[3];
    std::cout << '\n';

    for (int i = 0; i < rows; i++){ 
        std::cout << Border[3];
        for (int j = 0; j < cols; j++){
            if (pos[j] == 0) drawRow(cols_size[j], data[j][i], "", Color::RESET, Color::RESET, false);
            else drawRow(cols_size[j], "", data[j][i], Color::RESET, Color::B_GREEN, false);
        }
        std::cout << Border[3];
        std::cout << '\n';
    }

        std::cout << Border[3];
    for (int i = 0; i < cols; i++){
        std::cout << Border[4];
        for (int j = 0; j < cols_size[i] - 2; j++)
            std::cout << Border[2];
        std::cout << Border[5];
    }
    std::cout << Border[3];
    std::cout << '\n';
}
void Wallet_Board(DynamicArray <Wallet> &wallets, const int cols){
    const int num_Wallet = wallets.getSize();
    const int cols_board = 3;
    const int cols_size[] = {12, 20, cols - 2 - cols_size[0] - cols_size[1]};
    const int rows = num_Wallet;

    std::string ID_col[rows], Name_col[rows], Money_col[rows];
    for (int i = 0; i < num_Wallet; i++){
        ID_col[i] = std::to_string(wallets.getData(i).ID);
    }
    for (int i = 0; i < num_Wallet; i++){
        std::string Wallet_name = "";
        if (wallets.getData(i).name.size() > cols_size[1] - 3){
            for (int j = 0; j < cols_size[1] - 5; j++) Wallet_name += wallets.getData(i).name[j];
            Wallet_name += "..";
        } else Wallet_name += wallets.getData(i).name;
        Name_col[i] = Wallet_name;
    }
    for (int i = 0; i < num_Wallet; i++){
        Money_col[i] = formatMoney(wallets.getData(i).balance);
    }
    std::string cols_name[] = {" ID ", " NAME ", " BALANCE "};
    const std::string* data[] = {ID_col, Name_col, Money_col};
    const int pos[] = {0, 0, 1};
    Board(cols_board, cols_size, cols_name, rows, data, pos);
}
void MainScreen(DynamicArray <Wallet> &wallets){
    const int num_Wallet = wallets.getSize();
    const int cols = 61;
    drawLine(cols, 0, 1); // -------
    
    drawRow_Center(cols, "PERSONAL FINANCE MANAGER", Color::B_CYAN + Color::BOLD);
    
    drawLine(cols, 6, 7); // -------
    
    int money = 13900000;
    drawRow(cols, "TOTAL BALANCE:", formatMoney(money) + " ", Color::RESET, Color::B_GREEN);
    drawRow(cols, "Wallets:", std::to_string(num_Wallet) + " ", Color::RESET, Color::RESET);
    
    drawLine(cols, 6, 7, 1); // -------

    drawRow_Center(cols, "WALLET BALANCES", Color::BLUE + Color::BOLD);
    
    Wallet_Board(wallets, cols);

    drawLine(cols, 6, 7, 1); // -------

    drawRow_Center(cols, "NAVIGATION MENU", Color::YELLOW + Color::BOLD);        
    
    drawRow(cols, "[1] Wallet", "Manage accounts & transfers", Color::RESET, Color::GRAY + Color::ITALIC);
    drawRow(cols, "[2] Income", "Record & view cash inflows", Color::RESET, Color::GRAY + Color::ITALIC);
    drawRow(cols, "[3] Expense", "Record & view cash outflows", Color::RESET, Color::GRAY + Color::ITALIC); 
    drawRow(cols, "[4] Categories", "Manage sources & expense tags", Color::RESET, Color::GRAY + Color::ITALIC); 
    drawRow(cols, "[5] Statistics", "Cashflow & spending reports", Color::RESET, Color::GRAY + Color::ITALIC); 


    drawLine(cols, 6, 7, 1); // --------

    drawRow(cols, "[0] Exit", "", Color::RED);
    
    drawLine(cols, 4, 5); // --------
}   

void WalletManagmentScreen(DynamicArray <Wallet> &wallets){
    const int num_Wallet = wallets.getSize();
    const int cols = 61;
    drawLine(cols, 0, 1); // -------
    
    drawRow_Center(cols, "WALLET MANAGMENT", Color::B_CYAN + Color::BOLD);
    
    drawLine(cols, 6, 7); // -------
    
    int money = 0;
    for (int i = 0; i < num_Wallet; i++) money += wallets.getData(i).balance;
    drawRow(cols, "TOTAL BALANCE:", formatMoney(money) + " ", Color::RESET, Color::B_GREEN);
    drawRow(cols, "Wallets:", std::to_string(num_Wallet) + " ", Color::RESET, Color::RESET);
    
    drawLine(cols, 6, 7, 1); // -------

    drawRow_Center(cols, "WALLET BALANCES", Color::BLUE + Color::BOLD);
    
    Wallet_Board(wallets, cols);

    drawLine(cols, 6, 7, 1); // -------

    drawRow_Center(cols, "WALLET ACTIONS", Color::B_YELLOW + Color::BOLD);

    drawRow(cols, "[1] Add new wallet", "Create a new wallet", Color::RESET, Color::GRAY + Color::ITALIC);
    drawRow(cols, "[2] Delete wallet", "Remove a wallet", Color::RESET, Color::GRAY + Color::ITALIC);
    drawRow(cols, "[3] Edit wallet", "Rename or edit info", Color::RESET, Color::GRAY + Color::ITALIC); 

    drawLine(cols, 6, 7, 1); // -------

    drawRow(cols, "[0] Back", "Return to main menu", Color::RESET, Color::GRAY + Color::ITALIC);

    drawLine(cols, 4, 5); // --------

}

void ExitScreen(){
    int Times = 5;
    const int cols = 61, rows = 21;
    std::cout << "\033[?25l";
    drawLine(cols, 0, 1); // -------
    for (int i = 1; i <= rows / 2; i++) drawRow(cols, "", "");

    drawRow_Center(cols, "Exiting");

    for (int i = 1; i <= rows / 2; i++) drawRow(cols, "", "");
    drawLine(cols, 4, 5); // --------
    while(Times--){
        int timeMs = 200;
        
        std::cout << "\033[" << rows / 2 + 2 << ";1H";
        drawRow_Center(cols, "Exiting", Color::RESET, 1);
        sleepMs(timeMs);

        std::cout << "\033[" << rows / 2 + 2 << ";1H";
        drawRow_Center(cols, "Exiting.", Color::RESET, 1);
        sleepMs(timeMs);

        std::cout << "\033[" << rows / 2 + 2 << ";1H";
        drawRow_Center(cols, "Exiting..", Color::RESET, 1);
        sleepMs(timeMs);

        std::cout << "\033[" << rows / 2 + 2 << ";1H";
        drawRow_Center(cols, "Exiting...", Color::RESET, 1);
        sleepMs(timeMs);
    }
    std::cout << "\033[?25h";
}
