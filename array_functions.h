#pragma once

#include <stdexcept>

template <typename T>
T findMax(const T arr[], int size)
{
    if (size <= 0)
        throw std::invalid_argument("Масив порожній");

    T max = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }

    return max;
}

template <typename T>
T findMin(const T arr[], int size)
{
    if (size <= 0)
        throw std::invalid_argument("Масив порожній");

    T min = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }

    return min;
}

template <typename T>
void sortArray(T arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        bool swapped = false;

        for (int j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }

        if (!swapped)
            break;
    }
}

template <typename T>
int binarySearch(const T arr[], int size, const T& key)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int middle = left + (right - left) / 2;

        if (arr[middle] == key)
            return middle;

        if (arr[middle] < key)
            left = middle + 1;
        else
            right = middle - 1;
    }

    return -1;
}

template <typename T>
void replaceElement(T arr[], int size, int index, const T& value)
{
    if (index < 0 || index >= size)
        throw std::out_of_range("Індекс за межами масиву");

    arr[index] = value;
}
