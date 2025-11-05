#include <iostream>

int* Memory(int size) 
{
    int* arr = new int[size];
    return arr;
}

void Array(int*& arr, int& size) 
{
    size = 0;
    arr = Memory(10);
    std::cout << "Массив создан!\n";
}

void PrintArray(int* arr, int size) 
{
    if (size == 0) 
    {
        std::cout << "Массив пустой!\n";
        return;
    }

    std::cout << "Элементы массива: ";
    for (int i = 0; i < size; i++) 
    {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void DeleteArray(int*& arr, int& size) 
{
    delete[] arr;
    arr = nullptr;
    size = 0;
    std::cout << "Массив удалён!\n";
}

void AddElement(int*& arr, int& size, int el) 
{
    int* newArr = new int[size + 1];

    for (int i = 0; i < size; i++) 
    {
        newArr[i] = arr[i];
    }

    newArr[size] = el;

    delete[] arr;

    arr = newArr;
    size++;

    std::cout << "Добавлен элемент " << el << "!\n";
}

int main() 
{
    int* arr = nullptr;
    int size = 0;

    Array(arr, size);

    AddElement(arr, size, 5);
    AddElement(arr, size, 10);
    AddElement(arr, size, 15);

    PrintArray(arr, size);

    AddElement(arr, size, 20);
    AddElement(arr, size, 25);

    PrintArray(arr, size);

    DeleteArray(arr, size);

    return 0;
}