#include "printRooms.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <sstream>
#include "getRoomCapacity.h"
using namespace std;

void printRooms(const string& filename) {

    ifstream fin(filename);
    if (!fin) {
        cout << "Файл не знайдено.\n";
        return;
    }


    cout << "\nСтан готелю:\n";
    cout << "+--------+----------+-----------+----------------------------+\n";
    cout << "| Номер  | Місткість| Зайнято   | Мешканці                   |\n";
    cout << "+--------+----------+-----------+----------------------------+\n";

    for (int i = 0; i < 15; i++) {
        string line;

        // Читаємо рядок з номером кімнати, місткістю і зайнятими
        while (getline(fin, line) && line.empty()) {
            // пропускаємо порожні рядки
        }

        if (line.empty()) {
            cout << "Помилка: недостатньо даних у файлі.\n";
            break;
        }

        stringstream ss(line);
        int roomNumber, capacity, occupied;
        ss >> roomNumber >> capacity >> occupied;

        string residents = "";

        // Читаємо рядки з мешканцями — рівно occupied разів
        for (int j = 0; j < occupied; j++) {
            while (getline(fin, line) && line.empty()) {
                // пропускаємо порожні рядки
            }

            if (line.empty()) {
                cout << "Помилка: недостатньо даних з мешканцями.\n";
                break;
            }

            // Парсимо прізвище та ініціали мешканця
            stringstream ssRes(line);
            string surname, initials;
            ssRes >> surname >> initials;

            residents += surname + " " + initials;
            if (j < occupied - 1) residents += ", ";
        }

        if (occupied == 0) residents = "-";

        cout << "| " << setw(6) << roomNumber
            << " | " << setw(8) << capacity
            << " | " << setw(9) << occupied
            << " | " << left << setw(27) << residents << right << "|\n";

        cout << "+--------+----------+-----------+----------------------------+\n";
    }

    fin.close();
}