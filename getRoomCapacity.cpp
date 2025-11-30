#include <iostream>
#include <fstream>
#include "getRoomCapacity.h"
using namespace std;
//місткість кімнати
int getRoomCapacity(int room) {
    if (room >= 1 && room <= 5) return 1;  // одномісні
    return 2;                              // двомісні
}

