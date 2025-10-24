#include <iostream>
#include <map>
#include <string>
#include <windows.h>

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::locale::global(std::locale(""));

    std::map<std::string, int> studentGrades;

    studentGrades["Иванов"] = 5;
    studentGrades["Петров"] = 4;
    studentGrades["Сидоров"] = 3;

    std::cout << "Список студентов:\n";
    for (const auto& pair : studentGrades) {
        std::cout << "- " << pair.first << "\n";
    }

    std::string query;
    std::cout << "\nВведите фамилию студента, чтобы узнать его оценку: ";
    std::cin >> query;

    if (studentGrades.contains(query)) {
        std::cout << "Оценка студента " << query << ": " << studentGrades[query] << "\n";
    }
    else {
        std::cout << "Студент с фамилией \"" << query << "\" не найден.\n";
    }

    return 0;
}
