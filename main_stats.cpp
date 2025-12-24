#include <iostream>
#include "DynamicArrayStats.h"

int main() {
    try {
        DynamicArrayStats arr(5);
        // Заполним массив
        arr.set(0, 10);
        arr.set(1, -3);
        arr.set(2, 7);
        arr.set(3, 7);
        arr.set(4, 2);

        std::cout << "Array: ";
        arr.print();

        std::cout << "average = " << arr.average() << "\n";
        std::cout << "median  = " << arr.median() << "\n";
        std::cout << "min     = " << arr.minElement() << "\n";
        std::cout << "max     = " << arr.maxElement() << "\n";

    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }
    return 0;
}
