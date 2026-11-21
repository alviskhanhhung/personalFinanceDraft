#ifndef DATE_H
#define DATE_H

struct Date{
    int day;
    int month;
    int year;
};

bool isLeapYear(const Date &date);

bool isValidDate(const Date &date);

int CompareDates(const Date &a, const Date &b);

Date getNextDate(const Date& date);

int getDaysInMonth(int month, int year);
Date getToday();
#endif 