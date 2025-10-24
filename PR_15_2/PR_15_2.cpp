#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>
#include <windows.h>


int FindMaxEven(const std::vector<int>& vec) {
    std::vector<int> evens;
    std::copy_if(vec.begin(), vec.end(), std::back_inserter(evens),
        [](int n) { return n % 2 == 0; });

    if (evens.empty()) {
        throw std::runtime_error("В векторе нет чётных чисел.");
    }

    return *std::max_element(evens.begin(), evens.end());
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::vector<int> data = { 7, 3, 12, 5, 8, 15 };

    try {
        int maxEven = FindMaxEven(data);
        std::cout << "Максимальное чётное число: " << maxEven << std::endl;
    }
    catch (const std::runtime_error& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}
