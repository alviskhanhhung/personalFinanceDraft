#ifndef DATE_H
#define DATE_H

struct Date{
    int day;
    int month;
    int year;
};

bool isLeapYear(const Date &date);

bool isValidDate(const Date &date);

#endif 