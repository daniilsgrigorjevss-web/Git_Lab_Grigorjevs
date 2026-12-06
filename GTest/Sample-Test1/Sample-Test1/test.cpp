#include "pch.h"
#include "header.h"

TEST(CalcTest, AddPositive) {
    EXPECT_EQ(add(2, 3), 5);
}

TEST(CalcTest, AddNegative) {
    EXPECT_EQ(add(-2, -3), -5);
}

TEST(CalcTest, AddZero) {
    EXPECT_EQ(add(0, 7), 7);
}

TEST(CalcTest, Multiply) {
    EXPECT_EQ(multiply(4, 5), 20);
}

TEST(CalcTest, IsEvenTrue) {
    EXPECT_TRUE(isEven(10));
}

TEST(CalcTest, IsEvenFalse) {
    EXPECT_FALSE(isEven(7));
}