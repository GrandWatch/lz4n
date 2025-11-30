// ConsoleApplication7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

// Структура Price
struct Price {
    string product;     // Назва товару
    string shop;        // Назва магазину
    double cost;        // Вартість у грн
};

int main() {
    const int numPrices = 8;
    Price prices[numPrices];

    // Введення даних
    cout << "Введення даних про товари:\n";
    for (int i = 0; i < numPrices; i++) {
        Price* p = &prices[i];

        cout << "\nТовар " << i + 1 << ":\n";

        cout << "Назва товару: ";
        cin >> p->product;

        cout << "Назва магазину: ";
        cin >> p->shop;

        cout << "Вартість (грн): ";
        cin >> p->cost;
    }


    // --- Виведення товарів у заданому діапазоні ---
    double minCost, maxCost;
    cout << "\nВведіть мінімальну вартість: ";
    cin >> minCost;

    cout << "Введіть максимальну вартість: ";
    cin >> maxCost;

    cout << "\nТовари в заданому діапазоні (" << minCost << " - " << maxCost << " грн):\n";

    bool found = false;
    for (int i = 0; i < numPrices; i++) {
        if (prices[i].cost >= minCost && prices[i].cost <= maxCost) {
            cout << "Товар: " << prices[i].product
                << ", Магазин: " << prices[i].shop
                << ", Ціна: " << prices[i].cost << " грн\n";
            found = true;
        }
    }

    if (!found) {
        cout << "Немає товарів у цьому діапазоні.\n";
    }


    // --- Знижка 20% для всіх товарів певного магазину ---
    string discountShop;
    cout << "\nВведіть назву магазину, для якого застосувати знижку 20%: ";
    cin >> discountShop;

    cout << "\nЦіни після застосування знижки:\n";
    bool discountApplied = false;

    for (int i = 0; i < numPrices; i++) {
        if (prices[i].shop == discountShop) {
            prices[i].cost *= 0.8; // мінус 20%
            discountApplied = true;
        }

        cout << "Товар: " << prices[i].product
            << ", Магазин: " << prices[i].shop
            << ", Ціна: " << prices[i].cost << " грн\n";
    }

    if (!discountApplied) {
        cout << "\nУ цьому магазині товарів не знайдено, знижка не застосована.\n";
    }

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
