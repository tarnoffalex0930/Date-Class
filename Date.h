// Date.h
#ifndef DATE_H
#define DATE_H

#include <string>

class Date {
public:
    // Constructor: default date 1/1/1900
    Date(int m = 1, int d = 1, int y = 1900);

    // Mutator
    void setDate(int m, int d, int y);

    // Accessors (inline)
    int getMonth() const { return month; }
    int getDay()   const { return day; }
    int getYear()  const { return year; }

    // Leap-year checks
    bool isLeapYear() const;
    static bool isLeapYear(int y);

    // Last-day-of-month checks
    int lastDay() const;
    static int lastDay(int m, int y);

    // String outputs (three formats)
    std::string toNumeric() const;        // MM/DD/YYYY
    std::string toLongFormat() const;     // MonthName DD, YYYY
    std::string toInternational() const;  // DD MonthName YYYY

private:
    int month;
    int day;
    int year;

    static const int DEFAULT_MONTH = 1;
    static const int DEFAULT_DAY = 1;
    static const int DEFAULT_YEAR = 1900;

    // helper
    static std::string monthName(int m);
    void setDefault();
    bool validDate(int m, int d, int y) const;
};

#endif // DATE_H
