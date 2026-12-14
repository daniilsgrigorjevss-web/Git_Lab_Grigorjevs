#pragma once
#include <stdexcept>

void swapElements(double arr[], int size, int i, int j) {
    if (i < 0 || i >= size || j < 0 || j >= size) {
        throw std::out_of_range("index out of range");
    }
    double temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

double getElement(const double arr[], int size, int index) {
    if (index < 0 || index >= size) {
        throw std::out_of_range("index out of range");
    }
    return arr[index];
}

void reverseArray(double arr[], int size) {
    if (size <= 0) {
        throw std::invalid_argument("size must be positive");
    }
    for (int i = 0; i < size / 2; i++) {
        swapElements(arr, size, i, size - 1 - i);
    }
}