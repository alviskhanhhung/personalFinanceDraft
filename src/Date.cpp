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