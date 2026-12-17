#include "MyBigNumber.h"

#include <gtest/gtest.h>
#include <string>

class MyBigNumberTest : public ::testing::Test {
protected:
    MyBigNumber calculator;
};

TEST_F(MyBigNumberTest, AddsExampleFromRequirement) {
    EXPECT_EQ(calculator.sum("1234", "897"), "2131");
}

TEST_F(MyBigNumberTest, AddsNumbersWithoutCarry) {
    EXPECT_EQ(calculator.sum("123", "456"), "579");
}

TEST_F(MyBigNumberTest, HandlesCarryAcrossAllDigits) {
    EXPECT_EQ(calculator.sum("999", "1"), "1000");
}

TEST_F(MyBigNumberTest, HandlesDifferentLengths) {
    EXPECT_EQ(calculator.sum("9", "12345"), "12354");
}

TEST_F(MyBigNumberTest, HandlesZero) {
    EXPECT_EQ(calculator.sum("0", "0"), "0");
    EXPECT_EQ(calculator.sum("0", "98765"), "98765");
}

TEST_F(MyBigNumberTest, HandlesLeadingZeros) {
    EXPECT_EQ(calculator.sum("00012", "0003"), "15");
}

TEST_F(MyBigNumberTest, HandlesVeryLargeNumbers) {
    EXPECT_EQ(
        calculator.sum("999999999999999999999999999999",
                       "1"),
        "1000000000000000000000000000000"
    );
}

TEST_F(MyBigNumberTest, DoesNotModifyInputStrings) {
    const std::string first = "123";
    const std::string second = "456";

    EXPECT_EQ(calculator.sum(first, second), "579");
    EXPECT_EQ(first, "123");
    EXPECT_EQ(second, "456");
}
