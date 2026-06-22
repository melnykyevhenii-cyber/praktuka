#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iterator>
#include <algorithm>

// Підключаємо Windows API для керування кодуванням консолі
#ifdef _WIN32
#include <windows.h>
#endif

// Функція для створення тестових файлів
void createTestFiles() {
    std::ofstream outFile("numbers.txt");
    if (outFile) {
        outFile << 3.14 << " " << -2.5 << " " << 0.0 << " " << 10.8 << " " << -1.1 << " " << 7.2;
        outFile.close();
    }
}

// === Задача 1_2 ===
void solveTask1_2() {
    std::string filename;
    std::cout << "\n--- Задача 1_2 ---" << std::endl;
    std::cout << "Введіть ім'я файлу (або натисніть Enter для 'numbers.txt'): ";
    std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n'); // Надійне очищення буфера
    std::getline(std::cin, filename);
    
    if (filename.empty()) {
        filename = "numbers.txt";
    }

    std::ifstream file(filename);
    if (!file) {
        std::cerr << "Помилка: Не вдалося відкрити файл " << filename << std::endl;
        return;
    }

    std::istream_iterator<double> start(file), end;

    long long count = std::count_if(start, end, [](double num) {
        return num > 0.0;
    });

    std::cout << "Кількість позитивних чисел у файлі: " << count << std::endl;
    file.close();
}

// === Задача 1_12 ===
void solveTask1_12() {
    std::cout << "\n--- Задача 1_12 ---" << std::endl;
    
    std::vector<double> src = {3.14, -2.5, 0.0, 10.8, -1.1, 7.2};
    std::vector<double> dest;

    std::cout << "Вхідні дані: ";
    for (double x : src) std::cout << x << " ";
    std::cout << std::endl;

    for (std::vector<double>::const_iterator it = src.begin(); it != src.end(); ++it) {
        if (!(*it <= 0)) { 
            dest.push_back(*it);
        }
    }

    std::cout << "Результат після фільтрації (цикл з ітератором): ";
    for (double x : dest) std::cout << x << " ";
    std::cout << std::endl;
}

// === Головне меню ===
int main() {
    // Налаштування UTF-8 кодування для Windows консолі
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#endif
    
    createTestFiles();

    int choice;
    do {
        std::cout << "\n================ ГОЛОВНЕ МЕНЮ ================" << std::endl;
        std::cout << "1. Виконати Задачу 1_2 (count_if + istream_iterator)" << std::endl;
        std::cout << "2. Виконати Задачу 1_12 (цикл for з ітератором)" << std::endl;
        std::cout << "0. Вихід" << std::endl;
        std::cout << "==============================================" << std::endl;
        std::cout << "Ваш вибір: ";
        
        while (!(std::cin >> choice)) {
            std::cout << "Некоректне введення. Введіть число: ";
            std::cin.clear();
            std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
        }

        switch (choice) {
            case 1:
                solveTask1_2();
                break;
            case 2:
                solveTask1_12();
                break;
            case 0:
                std::cout << "Завершення програми. Бувайте!" << std::endl;
                break;
            default:
                std::cout << "Невірний пункт меню! Спробуйте ще раз." << std::endl;
        }
    } while (choice != 0);

    return 0;
}