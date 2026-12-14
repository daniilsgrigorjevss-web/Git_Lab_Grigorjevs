#include "pch.h"
#include "header.h"

TEST(SwapTest, SwapsTwoElements) {
    double arr[] = { 1, 2, 3, 4, 5 };
    swapElements(arr, 5, 1, 3);
    EXPECT_EQ(arr[1], 4);
    EXPECT_EQ(arr[3], 2);
}

TEST(SwapTest, SameIndex) {
    double arr[] = { 1, 2, 3 };
    swapElements(arr, 3, 1, 1);
    EXPECT_EQ(arr[1], 2);
}

TEST(SwapThrowTest, ThrowsWhenIndexTooBig) {
    double arr[] = { 1.0, 2.0, 3.0 };
    EXPECT_THROW(swapElements(arr, 3, 0, 5), std::out_of_range);
}

TEST(SwapThrowTest, ThrowsWhenIndexNegative) {
    double arr[] = { 1.0, 2.0, 3.0 };
    EXPECT_THROW(swapElements(arr, 3, -1, 1), std::out_of_range);
}

TEST(SwapThrowTest, NoThrowOnValidIndexes) {
    double arr[] = { 1.0, 2.0, 3.0 };
    EXPECT_NO_THROW(swapElements(arr, 3, 0, 2));
}

TEST(SwapNearTest, SwapsDoubles) {
    double arr[] = { 1.5, 2.5, 3.5 };
    swapElements(arr, 3, 0, 2);
    EXPECT_NEAR(arr[0], 3.5, 0.0001);
    EXPECT_NEAR(arr[2], 1.5, 0.0001);
}