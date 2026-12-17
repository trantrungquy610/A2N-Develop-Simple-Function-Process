#include "MyBigNumber.h"

#include <algorithm>
#include <iostream>
#include <string>

std::string MyBigNumber::sum(const std::string& stn1,
                             const std::string& stn2) const {
    std::clog << "[INFO] Starting addition: " << stn1
              << " + " << stn2 << '\n';

    std::string result;
    result.reserve(std::max(stn1.size(), stn2.size()) + 1);

    int i = static_cast<int>(stn1.size()) - 1;
    int j = static_cast<int>(stn2.size()) - 1;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry > 0) {
        const int digit1 = (i >= 0) ? stn1[static_cast<std::size_t>(i)] - '0' : 0;
        const int digit2 = (j >= 0) ? stn2[static_cast<std::size_t>(j)] - '0' : 0;

        const int total = digit1 + digit2 + carry;
        const int resultDigit = total % 10;
        carry = total / 10;

        result.push_back(static_cast<char>('0' + resultDigit));

        std::clog << "[DEBUG] digit1=" << digit1
                  << ", digit2=" << digit2
                  << ", carry-out=" << carry
                  << ", result-digit=" << resultDigit << '\n';

        --i;
        --j;
    }

    std::reverse(result.begin(), result.end());

    // Keep the output in canonical form (for example, "0007" -> "7").
    const std::size_t firstNonZero = result.find_first_not_of('0');
    if (firstNonZero == std::string::npos) {
        result = "0";
    } else if (firstNonZero > 0) {
        result.erase(0, firstNonZero);
    }

    std::clog << "[INFO] Addition result: " << result << '\n';
    return result;
}
