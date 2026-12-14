#pragma once

void swapElements(double arr[], int size, int i, int j) {
    if (i < 0 || i >= size || j < 0 || j >= size) {
        throw std::out_of_range("index out of range");
    }
    double temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}