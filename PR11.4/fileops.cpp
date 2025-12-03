#include "fileops.h"
#include "geometry.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

void createInputFile(const string& file)
{
    ofstream fout(file);

    if (!fout) {
        cout << "Не можу створити файл!\n";
        return;
    }

    cout << "Вводьте коефiцiєнти A B C (0 — завершення):\n";

    while (true) {
        double A;
        cout << "A (0 — стоп): ";
        cin >> A;
        if (A == 0) break;

        double B, C;
        cout << "B: ";
        cin >> B;
        cout << "C: ";
        cin >> C;

        fout << A << " " << B << " " << C << "\n";
    }

    cout << "Файл створено.\n";
}

void viewInputFile(const string& file)
{
    ifstream fin(file);

    if (!fin) {
        cout << "Файл не вiдкривається!\n";
        return;
    }
    cout << setw(5) <<"A" << " "
        << setw(5) << "B" << " "
        << setw(5) << "C" << "\n";
    cout << "------------------\n";
    double A, B, C;
    while (fin >> A >> B >> C) {
        cout << setw(5) << A << " "
            << setw(5) << B << " "
            << setw(5) << C << "\n";
    }
}

void analyzeLines(const string& input, const string& output)
{
    ifstream fin(input);
    ofstream fout(output);
    if (!fin || !fout) {
        cout << "Проблема з файлами!\n";
        return;
    }
    double A1, B1, C1;
    double A2, B2, C2;
    while (fin >> A1 >> B1 >> C1)
    {
        streampos pos = fin.tellg();

        while (fin >> A2 >> B2 >> C2)
        {
            if (areParallel(A1, B1, A2, B2))
                fout << A1 << " " << B1 << " " << C1 << " "
                << A2 << " " << B2 << " " << C2 << " PARALLEL\n";

            else if (arePerpendicular(A1, B1, A2, B2))
                fout << A1 << " " << B1 << " " << C1 << " "
                << A2 << " " << B2 << " " << C2 << " PERPENDICULAR\n";

            else
                fout << A1 << " " << B1 << " " << C1 << " "
                << A2 << " " << B2 << " " << C2 << " INTERSECT\n";
        }

        fin.clear();
        fin.seekg(pos);
    }

    cout << "Аналiз завершено. Результат у файлі: " << output << "\n";
}