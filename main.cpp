#include <exception>
#include <iostream>
#include "array_functions.h"

#ifdef _WIN32
#include <cstdlib>
#endif

template <typename T>
void printArray(const T arr[], int size)
{
    for (int i = 0; i < size; i++)
        std::cout << arr[i] << " ";

    std::cout << std::endl;
}

template <typename T>
void testArray(T arr[], int size, const T& key, int index, const T& value)
{
    std::cout << "Початковий масив: ";
    printArray(arr, size);

    std::cout << "Максимум: " << findMax(arr, size) << std::endl;
    std::cout << "Мінімум: " << findMin(arr, size) << std::endl;

    sortArray(arr, size);
    std::cout << "Відсортований масив: ";
    printArray(arr, size);

    int position = binarySearch(arr, size, key);

    if (position != -1)
        std::cout << "Елемент " << key << " знайдено за індексом " << position << std::endl;
    else
        std::cout << "Елемент " << key << " не знайдено" << std::endl;

    replaceElement(arr, size, index, value);
    std::cout << "Після заміни елемента з індексом " << index << " на " << value << ": ";
    printArray(arr, size);
    std::cout << std::endl;
}

int main()
{
#ifdef _WIN32
    system("chcp 65001 > nul");
#endif

    int integers[] = { 34, 7, 23, 32, 5, 62 };
    double doubles[] = { 3.5, 1.2, 9.8, 4.4, 2.7 };
    char symbols[] = { 'g', 'a', 'z', 'm', 'c' };

    std::cout << "Масив int" << std::endl;
    testArray(integers, 6, 23, 2, 100);

    std::cout << "Масив double" << std::endl;
    testArray(doubles, 5, 7.7, 0, 0.5);

    std::cout << "Масив char" << std::endl;
    testArray(symbols, 5, 'm', 4, 'x');

    try
    {
        replaceElement(integers, 6, 10, 1);
    }
    catch (const std::exception& ex)
    {
        std::cout << "Помилка: " << ex.what() << std::endl;
    }

    return 0;
}
