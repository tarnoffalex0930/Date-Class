// main_date.cpp
#include "Date.h"
#include <iostream>

int main() {
    std::cout << "=== Date class tests ===\n\n";

    // Default constructor
    Date d1;
    std::cout << "Default date (should be 01/01/1900): " << d1.toNumeric() << '\n';

    // Valid parameterized constructor
    Date d2(12, 25, 2021);
    std::cout << "Christmas: " << d2.toNumeric() << " | " << d2.toLongFormat()
        << " | " << d2.toInternational() << '\n';

    // Invalid parameterized constructor (resets to default)
    Date bad(13, 40, 0);
    std::cout << "Invalid constructed date (should be default): " << bad.toNumeric() << '\n';

    // setDate valid and invalid
    Date d3;
    d3.setDate(2, 29, 2024); // leap year
    std::cout << "Leap date 2/29/2024: " << d3.toNumeric() << '\n';

    d3.setDate(2, 29, 2023); // invalid -> default
    std::cout << "Invalid setDate 2/29/2023 -> " << d3.toNumeric() << '\n';

    // lastDay checks
    std::cout << "Feb 2024 last day: " << Date::lastDay(2, 2024) << '\n'; // 29
    std::cout << "Feb 1900 last day: " << Date::lastDay(2, 1900) << '\n'; // 28

    // getters
    std::cout << "d2 month/day/year: " << d2.getMonth() << '/' << d2.getDay() << '/' << d2.getYear() << '\n';

    std::cout << "\n=== End Date tests ===\n";
    return 0;
}