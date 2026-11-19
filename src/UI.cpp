#include "include/UI.h"
#include <iostream>
#include <string>

//                          0    1    2    3    4    5    6    7
    const char Border[] = {'+', '+', '=', '|', '+', '+', '+', '+'};
//  const char Border[] = {'╔', '╗', '═', '║', '╚', '╝', '╠', '╣'};

void ClearScreen(){
    std::cout << "\033[2J\033[H";
}

void drawLine(const int cols){
    std::cout << Border[0];
    for (int i = 2; i < cols; i++) std::cout << Border[2];
    std::cout << Border[1];
    std::cout << '\n';
}
void drawRow_Center(const int cols, const std::string s){
    std::cout << Border[3];
    int x = (cols - 2 - (int)s.size()) / 2;
    int y = cols - 2 - (int)s.size() - x;
    for (int i = 0; i < x; i++) std::cout << " ";
    std::cout << s;
    for (int i = 0; i < y; i++) std::cout << " ";
    std::cout << Border[3];
    std::cout << '\n';
}
void drawRow(const int cols, const std::string Left, const std::string Right){
    std::cout << Border[3];
    std::cout << Left;
    int x = cols - 2 - (int)Left.size() + (int)Right.size();
    for (int i = 0; i < x; i++) std::cout << " ";
    std::cout << Right;
    std::cout << Border[3];
    std::cout << '\n';
}
void MainScreen(){
    const int cols = 50;
    drawLine(cols);
    drawRow_Center(cols, "PERSONAL FINANCE MANAGER");
    drawLine(cols);
    drawRow_Center(cols, "MAIN MENU");
    drawRow(cols, " [1] Wallet", "");
    drawRow(cols, " [2] Income", "");
    drawRow(cols, " [3] Expense", "");
    drawRow(cols, " [0] Exit", "");
    drawLine(cols);
}   
