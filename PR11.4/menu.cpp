#include <iostream>
#include "menu.h"
#include "fileops.h"

using namespace std;

void printMenu()
{
    cout << "\n================ М Е Н Ю ================\n";
    cout << "1 — Створити файл з прямими\n";
    cout << "2 — Переглянути файл\n";
    cout << "3 — Аналiз взаємного розташування прямих\n";
    cout << "0 — Вихiд\n";
    cout << "=========================================\n";
}

void runMenu(const string& inputFile, const string& outputFile)
{
    int choice;
    printMenu();

    do {
        cout << "\nВаш вибiр: ";
        cin >> choice;
        cin.ignore(1000, '\n');
        switch (choice)
        {
        case 1: createInputFile(inputFile); break;
        case 2: viewInputFile(inputFile); break;
        case 3: analyzeLines(inputFile, outputFile); break;
        case 0: cout << "Вихiд.\n"; break;
        default: cout << "Некоректний вибiр!\n"; break;
        }

    } while (choice != 0);
}