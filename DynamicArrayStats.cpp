#include "DynamicArrayStats.h"

#include <vector>
#include <algorithm>
#include <stdexcept>

// Среднее значение элементов
double DynamicArrayStats::average() const {
    int n = getSize();
    if (n <= 0) {
        throw std::invalid_argument("Array is empty");
    }
    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += get(i);
    }
    return static_cast<double>(sum) / static_cast<double>(n);
}

// Медиана
double DynamicArrayStats::median() const {
    int n = getSize();
    if (n <= 0) {
        throw std::invalid_argument("Array is empty");
    }

    std::vector<int> tmp;
    tmp.reserve(static_cast<size_t>(n));
    for (int i = 0; i < n; ++i) {
        tmp.push_back(get(i));
    }
    std::sort(tmp.begin(), tmp.end());

    if (n % 2 == 1) {
        return static_cast<double>(tmp[n / 2]);
    }
    return (static_cast<double>(tmp[n / 2 - 1]) + static_cast<double>(tmp[n / 2])) / 2.0;
}

// Минимум
int DynamicArrayStats::minElement() const {
    int n = getSize();
    if (n <= 0) {
        throw std::invalid_argument("Array is empty");
    }
    int mn = get(0);
    for (int i = 1; i < n; ++i) {
        int v = get(i);
        if (v < mn) mn = v;
    }
    return mn;
}

// Максимум
int DynamicArrayStats::maxElement() const {
    int n = getSize();
    if (n <= 0) {
        throw std::invalid_argument("Array is empty");
    }
    int mx = get(0);
    for (int i = 1; i < n; ++i) {
        int v = get(i);
        if (v > mx) mx = v;
    }
    return mx;
}
