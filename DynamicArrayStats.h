#ifndef DYNAMIC_ARRAY_STATS_H
#define DYNAMIC_ARRAY_STATS_H

#include "DynamicArray.h"

// Наследник DynamicArray с дополнительными статистическими методами.
// Базовый DynamicArray из ПЗ-2 хранит int.
class DynamicArrayStats : public DynamicArray {
public:
    using DynamicArray::DynamicArray; // наследуем конструкторы

    // Среднее значение элементов
    double average() const;

    // Медианное значение.
    // Для чётного размера: (a[n/2-1] + a[n/2]) / 2.
    double median() const;

    // Наименьший элемент
    int minElement() const;

    // Наибольший элемент
    int maxElement() const;
};

#endif // DYNAMIC_ARRAY_STATS_H
