#include "countOccupied.h"
#include <string>
#include <fstream>

// підрахунок зайнятих місць
int countOccupied(const string& filename, int roomNumber) {
    ifstream fin(filename);
    if (!fin) return 0;

    string surname, initials;
    int room, occupied = 0;

    while (fin >> surname >> initials >> room) {
        if (room == roomNumber)
            occupied++;
    }

    fin.close();
    return occupied;
}