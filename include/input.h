#ifndef INPUT_H
#define INPUT_H
#include <string>
#include <iostream>
#include <limits>
#include "include/Date.h"
using namespace std;

int InputInt(const string message);

int InputIntInRange(const string message, const int Start, const int End);

string InputString(const string message);

Date InputDate();

long long InputPositiveAmount(const string message);
#endif 