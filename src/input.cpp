#include "include/input.h"
using namespace std;

int InputInt(const string message){
    int value;
    while(true){
        cout << message;
        if (cin >> value){
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Invalid Input. Try again\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}