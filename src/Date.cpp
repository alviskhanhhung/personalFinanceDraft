#include "include/Date.h"


const int Days_in_month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool isLeapYear(const Date &date){
    if (date.year % 400 == 0) return true;
    if (date.year % 100 == 0) return false;
    if (date.year % 4 == 0) return true;
    return false;
}

bool isValidDate(const Date &date){
    if (date.month <= 12 && date.day <= Days_in_month[date.month - 1]){
        return true;
    }
    if (date.month == 2 && date.day == 29){
        if (isLeapYear(date)){
            return true;
        }
    }
    return false;
}

int CompareDates(const Date &a, const Date &b){
    // Gia su ca a va b deu la ngay hop le
    // return 0 -> a = b
    // return -1 -> a < b
    // return 1 -> a > b
    if (a.year < b.year) return -1;
    if (a.year > b.year) return  1;

    if (a.month < b.month) return -1;
    if (a.month > b.month) return  1;

    if (a.day < b.day) return -1;
    if (a.day > b.day) return  1;

    return 0;
}
