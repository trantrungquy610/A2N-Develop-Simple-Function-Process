#include "MyBigNumber.h"

#include <iostream>
#include <string>

int main() {
    MyBigNumber calculator;
    std::string stn1;
    std::string stn2;

    std::cout << "Enter first non-negative integer: ";
    if (!(std::cin >> stn1)) {
        std::cerr << "Unable to read the first number.\n";
        return 1;
    }

    std::cout << "Enter second non-negative integer: ";
    if (!(std::cin >> stn2)) {
        std::cerr << "Unable to read the second number.\n";
        return 1;
    }

    std::cout << "Result: " << calculator.sum(stn1, stn2) << '\n';
    return 0;
}
