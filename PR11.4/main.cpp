#include <iostream>
#include <string>
#include "menu.h"
#include <Windows.h> 
using namespace std;

int main() {
    SetConsoleCP(1251); 
    SetConsoleOutputCP(1251);
    string inputFile, outputFile;

    cout << "¬ведiть iм'€ вхiдного файлу: ";
    getline(cin, inputFile);

    cout << "¬ведiть iм'€ вихiдного файлу: ";
    getline(cin, outputFile);

    runMenu(inputFile, outputFile);
    return 0;
}