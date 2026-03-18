#include "Date.h"
#include <array>
#include <sstream>
#include <iomanip>

// Constructor
Date::Date(int m, int d, int y) {
    if (validDate(m, d, y)) {
        month = m;
        day = d;
        year = y;
    }
    else {
        setDefault();
    }
}

// Set default date
void Date::setDefault() {
    month = DEFAULT_MONTH;
    day = DEFAULT_DAY;
    year = DEFAULT_YEAR;
}

// Validate date
bool Date::validDate(int m, int d, int y) const {
    if (y < 1) return false;
    if (m < 1 || m > 12) return false;
    int last = lastDay(m, y);
    if (d < 1 || d > last) return false;
    return true;
}

void Date::setDate(int m, int d, int y) {
    if (validDate(m, d, y)) {
        month = m;
        day = d;
        year = y;
    }
    else {
        setDefault();
    }
}

// Leap year (member)
bool Date::isLeapYear() const {
    return isLeapYear(year);
}

// Leap year (static)
bool Date::isLeapYear(int y) {
    if (y % 400 == 0) return true;
    if (y % 100 == 0) return false;
    return (y % 4 == 0);
}

// Last day (member)
int Date::lastDay() const {
    return lastDay(month, year);
}

// Last day (static)
int Date::lastDay(int m, int y) {
    static const std::array<int, 13> normal = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
    if (m == 2 && isLeapYear(y)) return 29;
    return normal[m];
}

// Month name helper
std::string Date::monthName(int m) {
    static const std::array<std::string, 13> names = {
        "", "January","February","March","April","May","June",
           "July","August","September","October","November","December"
    };
    if (m < 1 || m > 12) return "Unknown";
    return names[m];
}

// MM/DD/YYYY
std::string Date::toNumeric() const {
    std::ostringstream out;
    out << std::setw(2) << std::setfill('0') << month << '/'
        << std::setw(2) << std::setfill('0') << day << '/'
        << year;
    return out.str();
}

// Month DD, YYYY
std::string Date::toLongFormat() const {
    std::ostringstream out;
    out << monthName(month) << ' ' << day << ", " << year;
    return out.str();
}

// DD Month YYYY
std::string Date::toInternational() const {
    std::ostringstream out;
    out << day << ' ' << monthName(month) << ' ' << year;
    return out.str();
}