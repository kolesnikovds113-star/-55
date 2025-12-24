#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <iostream>
#include <stdexcept>

class DynamicArray {
private:
    int* data;     // Указатель на динамический массив
    int size;      // Текущий размер массива

public:
    // --- Конструкторы и деструктор ---
    explicit DynamicArray(int size);            // Конструктор по размеру
    DynamicArray(const DynamicArray& other);   // Конструктор копирования
    ~DynamicArray();                           // Деструктор

    // --- Методы доступа ---
    // std::out_of_range при обращении по несуществующему индексу
    // std::invalid_argument при попытке присвоить значение вне [-100; 100]
    void set(int index, int value);
    int get(int index) const;

    // --- Работа с массивом ---
    void addValue(int value);
    void add(const DynamicArray& other);
    void subtract(const DynamicArray& other);
    void print() const;

    // --- Вспомогательные методы ---
    int getSize() const { return size; }
};

#endif
