#include "DynamicArray.h"

// Конструктор: создаёт массив заданного размера и заполняет нулями
DynamicArray::DynamicArray(int size) {
    if (size <= 0)
        throw std::invalid_argument("Размер массива должен быть положительным");

    this->size = size;
    data = new int[size];
    for (int i = 0; i < size; ++i)
        data[i] = 0;
}

// Конструктор копирования (глубокая копия)
DynamicArray::DynamicArray(const DynamicArray& other) {
    size = other.size;
    data = new int[size];
    for (int i = 0; i < size; ++i)
        data[i] = other.data[i];
}

// Деструктор: освобождает память
DynamicArray::~DynamicArray() {
    delete[] data;
}

// Сеттер: устанавливает значение с проверками
void DynamicArray::set(int index, int value) {
    if (index < 0 || index >= size)
        throw std::out_of_range("Индекс вне диапазона массива");

    if (value < -100 || value > 100)
        throw std::invalid_argument("Значение должно быть в диапазоне [-100, 100]");

    data[index] = value;
}

// Геттер: возвращает значение с проверкой
int DynamicArray::get(int index) const {
    if (index < 0 || index >= size)
        throw std::out_of_range("Индекс вне диапазона массива");

    return data[index];
}

// Добавление нового элемента в конец массива
void DynamicArray::addValue(int value) {
    if (value < -100 || value > 100)
        throw std::invalid_argument("Значение должно быть в диапазоне [-100, 100]");

    int* newData = new int[size + 1];
    for (int i = 0; i < size; ++i)
        newData[i] = data[i];

    newData[size] = value;

    delete[] data;
    data = newData;
    ++size;
}

// Сложение массивов
void DynamicArray::add(const DynamicArray& other) {
    int maxSize = (size > other.size) ? size : other.size;
    int* newData = new int[maxSize];

    for (int i = 0; i < maxSize; ++i) {
        int a = (i < size) ? data[i] : 0;
        int b = (i < other.size) ? other.data[i] : 0;
        newData[i] = a + b;
    }

    delete[] data;
    data = newData;
    size = maxSize;
}

// Вычитание массивов
void DynamicArray::subtract(const DynamicArray& other) {
    int maxSize = (size > other.size) ? size : other.size;
    int* newData = new int[maxSize];

    for (int i = 0; i < maxSize; ++i) {
        int a = (i < size) ? data[i] : 0;
        int b = (i < other.size) ? other.data[i] : 0;
        newData[i] = a - b;
    }

    delete[] data;
    data = newData;
    size = maxSize;
}

// Вывод элементов массива
void DynamicArray::print() const {
    std::cout << "[ ";
    for (int i = 0; i < size; ++i)
        std::cout << data[i] << " ";
    std::cout << "]" << std::endl;
}
