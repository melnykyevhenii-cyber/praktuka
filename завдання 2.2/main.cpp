#include <iostream>
#include <list>
#include <deque>
#include <algorithm>
#include <iterator>
#include <windows.h>

bool isNegative(int x) {
    return x < 0;
}

void task2_12() {
    std::cout << "\n--- Завдання 2.12 (Дек з парною кількістю елементів) ---\n";
    
    std::deque<int> D = {5, -3, 8, -1, 12, 7, -4, 9};
    
    std::cout << "Початковий дек D: ";
    for (int x : D) std::cout << x << " ";
    std::cout << "\n";

    auto mid = D.begin();
    std::advance(mid, D.size() / 2);

    std::deque<int> D0(D.begin(), mid);

    std::cout << "Допоміжний дек D0 (перша половина): ";
    for (int x : D0) std::cout << x << " ";
    std::cout << "\n";

    std::replace_copy_if(D0.rbegin(), D0.rend(), std::back_inserter(D), isNegative, 0);

    std::cout << "Результат дека D після модифікації: ";
    for (int x : D) std::cout << x << " ";
    std::cout << "\n";
}

bool isNotPositive(int x) {
    return x <= 0;
}

void task2_13() {
    std::cout << "\n--- Завдання 2.13 (Список L, копіювання позитивних з другої половини) ---\n";
    
    std::list<int> L = {1, 2, 3, 4, -5, 6, -7, 8};
    
    std::cout << "Початковий список L: ";
    for (int x : L) std::cout << x << " ";
    std::cout << "\n";

    auto mid = L.begin();
    std::advance(mid, L.size() / 2);

    std::remove_copy_if(mid, L.end(), std::front_inserter(L), isNotPositive);

    std::cout << "Результат списку L після модифікації: ";
    for (int x : L) std::cout << x << " ";
    std::cout << "\n";
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int choice;
    do {
        std::cout << "\n================ Головне Меню ================\n";
        std::cout << "1. завдання 2.12 (Робота з деком D та D0)\n";
        std::cout << "2. завдання 2.13 (Робота зі списком L)\n";
        std::cout << "0. Вихід з програми\n";
        std::cout << "Зробіть свій вибір: ";
        
        while (!(std::cin >> choice)) {
            std::cout << "Помилка введення! Введіть число: ";
            std::cin.clear();
            while (std::cin.get() != '\n');
        }

        switch (choice) {
            case 1:
                task2_12();
                break;
            case 2:
                task2_13();
                break;
            case 0:
                std::cout << "Вихід з програми. Гарного дня!\n";
                break;
            default:
                std::cout << "Невірний вибір! Спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}