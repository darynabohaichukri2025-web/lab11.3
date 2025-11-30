#include "searchResident.h"
#include <iostream>
#include <fstream>
// ѕошук за пр≥звищем(+≥н≥ц≥али)
void searchResident(const string& filename) {

    ifstream fin(filename);
    if (!fin) {
        cout << "‘айл не знайдено.\n";
        return;
    }

    string searchSurname;
    cout << "¬вед≥ть пр≥звище: ";
    getline(cin, searchSurname);

    string surname, initials;
    int room;
    int count = 0;

    // ѕ≥драхунок мешканц≥в з таким пр≥звищем
    while (fin >> surname >> initials >> room) {
        if (surname == searchSurname)
            count++;
    }

    fin.clear();
    fin.seekg(0);

    if (count == 0) {
        cout << "ћешканц€ з таким пр≥звищем немаЇ.\n";
        return;
    }

    if (count == 1) {
        while (fin >> surname >> initials >> room) {
            if (surname == searchSurname) {
                cout << "«найдено: " << surname << " " << initials
                    << " Ч к≥мната " << room << endl;
                return;
            }
        }
    }

    // якщо б≥льше одного мешканц€ Ч питаЇмо ≥н≥ц≥али
    string searchInitials;
    cout << "™ к≥лька мешканц≥в. ¬вед≥ть ≥н≥ц≥али: ";
    getline(cin, searchInitials);

    while (fin >> surname >> initials >> room) {
        if (surname == searchSurname && initials == searchInitials) {
            cout << "«найдено: " << surname << " " << initials
                << " Ч к≥мната " << room << endl;
            return;
        }
    }

    cout << "ћешканц€ з такими ≥н≥ц≥алами немаЇ.\n";
}
