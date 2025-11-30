#include "addResident.h"
#include <iostream>
#include "getRoomCapacity.h"
#include "countOccupied.h"
#include <fstream>
using namespace std;

// Додати мешканця
void addResident(const string& filename) {
    string surname, initials;
    int room;

    cout << "Прізвище: ";
    getline(cin, surname);
    cout << "Ініціали: ";
    getline(cin, initials);

    cout << "Номер кімнати (1-15): ";
    if (!(cin >> room) || room < 1 || room > 15) {
        cout << "Невірний номер кімнати!\n";
        cin.clear();
        cin.ignore(10000, '\n');
        return;
    }
    cin.ignore(10000, '\n');

    int capacity = getRoomCapacity(room);
    int occupied = countOccupied(filename, room);

    if (occupied >= capacity) {
        cout << "Кімната повна!\n";
        return;
    }

    ofstream fout(filename, ios::app);
    if (!fout) {
        cout << "Не вдалося відкрити файл для запису.\n";
        return;
    }

    fout << surname << " " << initials << " " << room << "\n";
    cout << "Мешканця додано!\n";
}