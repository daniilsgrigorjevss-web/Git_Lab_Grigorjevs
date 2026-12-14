#include "pch.h"
#include "header.h"
#include <iostream>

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

TEST(GetElementTest, ReturnsElementAtIndex3) {
    double arr[] = { 10, 20, 30, 40, 50 };
    double value = getElement(arr, 5, 3);
    std::cout << "arr[3] = " << value << std::endl;
    EXPECT_EQ(value, 40);
}

TEST(GetElementTest, ThrowsOnInvalidIndex) {
    double arr[] = { 1, 2, 3 };
    EXPECT_THROW(getElement(arr, 3, 3), std::out_of_range);
    EXPECT_THROW(getElement(arr, 3, -1), std::out_of_range);
}

TEST(ReverseTest, ReversesArray) {
    double arr[] = { 1, 2, 3, 4, 5 };
    reverseArray(arr, 5);
    EXPECT_EQ(getElement(arr, 5, 0), 5);
    EXPECT_EQ(getElement(arr, 5, 2), 3);
    EXPECT_EQ(getElement(arr, 5, 4), 1);
}

TEST(ReverseTest, ThrowsOnInvalidSize) {
    double arr[] = { 1 };
    EXPECT_THROW(reverseArray(arr, 0), std::invalid_argument);
}