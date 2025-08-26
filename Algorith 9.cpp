#include <iostream>
using namespace std;

int main() {
    const int N = 6;
    int DATA[N] = {5, 12, 18, 23, 42, 56}; // Sorted array
    int ITEM, BEG, END, MID, LOC;

    cout << "Enter the item to search: ";
    cin >> ITEM;

    // Step 1: Initialize
    BEG = 0;
    END = N - 1;
    MID = (BEG + END) / 2;

    // Step 2: Repeat while BEG <= END and DATA[MID] ≠ ITEM
    while (BEG <= END && DATA[MID] != ITEM) {
        // Step 3: Adjust search range
        if (ITEM < DATA[MID]) {
            END = MID - 1;
        } else {
            BEG = MID + 1;
        }

        // Step 4: Recalculate MID
        MID = (BEG + END) / 2;
    }

    // Step 5: Check if found
    if (DATA[MID] == ITEM) {
        LOC = MID;
        cout << "Item found at position: " << LOC + 1 << endl; // 1-based index
    } else {
        LOC = -1; // NULL equivalent
        cout << "Item not found in the array." << endl;
    }

    return 0;
}
