#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    char grade[SIZE] = { 'A', 'B', 'C', 'D', 'E' };
    int numStudents[SIZE];

    // Input number of students for each grade
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> numStudents[i];
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";

    // Display the graph
    for (int i = 0; i < SIZE; i++) {
        cout << "Grade " << grade[i] << " |  ";
        for (int j = 0; j < numStudents[i]; j++) {
            cout << "* ";
        }
        cout << numStudents[i] << endl;
    }

    return 0;
}
