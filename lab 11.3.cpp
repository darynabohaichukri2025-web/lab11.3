#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
#include<windows.h>
#include "getRoomCapacity.h"
#include "countOccupied.h"
#include "searchResident.h"
#include "addResident.h"
#include "printRooms.h"

using namespace std;


int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string filename;
    cout << "Введіть ім'я файлу: ";
    cin >> filename;
    cin.ignore(10000, '\n');

    int choice;

    do {
        cout << "\n--- МЕНЮ ---\n";
        cout << "1. Переглянути кімнати\n";
        cout << "2. Додати мешканця\n";
        cout << "3. Пошук за прізвищем\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        if (!(cin >> choice)) {
            cout << "Невірний ввід!\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        cin.ignore(10000, '\n');

        switch (choice) {
        case 1: printRooms(filename); break;
        case 2: addResident(filename); break;
        case 3: searchResident(filename); break;
        case 0: cout << "Вихід...\n"; break;
        default: cout << "Невірний вибір.\n";
        }

    } while (choice != 0);

    return 0;
}
