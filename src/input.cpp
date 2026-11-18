#include "include/input.h"
using namespace std;

int InputInt(const string message){
    int value;
    while(true){
        cout << message;
        if (cin >> value){
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        cout << "Invalid Input. Try again\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int InputIntInRange(const string message, const int Start, const int End){
    int value;
    while(true){
        value = InputInt(message);
        if (Start <= value && value <= End){
            return value;
        }
        cout << "Please input an integer in range.\n";
    }
}

string InputString(const string message){
    cout << message;
    string s;
    getline(cin, s);
    return s;
}

Date InputDate(){
    Date date;
    while(true){
        date.day = InputInt("Input day: ");
        date.month = InputInt("Input month: ");
        date.year = InputInt("Input year: ");
        if (isValidDate(date)){
            return date;
        }
        cout << "Please input a valid date.\n";
    }
}

bool InputPositiveAmount(int& amount){
    cout << "Input amount: ";
    while(true){
        if (!(cin >> amount)){
            if (cin.eof()){
                cout << "Input ended.\n";
                return false;
            }
            cout << "Invalid input. Please enter a positive integer: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        if (amount <= 0){
            cout << "Invalid amount. Please enter a positive integer: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return true;
    }
}