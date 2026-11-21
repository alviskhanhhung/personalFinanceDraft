#include "include/Date.h"
#include <ctime>

const int Days_in_month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool isLeapYear(const Date &date){
    if (date.year % 400 == 0) return true;
    if (date.year % 100 == 0) return false;
    if (date.year % 4 == 0) return true;
    return false;
}

bool isValidDate(const Date &date){
    if (date.day <= 0) return false;
    if (date.month <= 0 || date.month > 12) return false;
    if (date.year <= 0) return false;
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

Date getNextDate(const Date& date){
    Date NextDate = date;
    if (date.month == 2 && isLeapYear(date)){
        if (date.day == 29){
            NextDate.day = 1;
            NextDate.month = 3;
        } else NextDate.day++;
    } else if (date.day == Days_in_month[date.month - 1]){
        NextDate.day = 1;
        if (date.month == 12){
            NextDate.month = 1;
            NextDate.year++;
        } else NextDate.month++;
    } else NextDate.day++;
    
    return NextDate;
}


int getDaysInMonth(int month, int year){
    if (month == 2 && isLeapYear(Date{1, month, year})){
        return 29;
    }
    return Days_in_month[month - 1];
}

Date getToday(){
    std::time_t t = std::time(0);
    std::tm* now = std::localtime(&t);
    return Date{now->tm_mday, now->tm_mon + 1, now->tm_year + 1900};
}

