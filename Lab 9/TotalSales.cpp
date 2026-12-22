#include <iostream>
using namespace std;

const int PERSON = 3, MONTH = 4, NAME_LEN = 30;

int main() {
    char name[PERSON][NAME_LEN];
    int sales[PERSON][MONTH];
    int total;

    for (int row = 0; row < PERSON; row++) {
        cout << "Salesperson Name: ";
        cin.getline(name[row], NAME_LEN);

        for (int col = 0; col < MONTH; col++) {
            cout << "Sales Month " << col + 1 << ": ";
            cin >> sales[row][col];
        }
        cout << endl;
        cin.ignore();
    }

    cout << "-----SUMMARY-----\n";
    for (int row = 0; row < PERSON; row++) {
        cout << "Total sales (" << name[row] << ") is ";
        total = 0;
        for (int col = 0; col < MONTH; col++) {
            total += sales[row][col];
        }
        cout << total << endl;
    }

    return 0;
}
