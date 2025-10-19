#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double A[5][5];
    double row[5];

    cout << "Enter 5 numbers for first row: ";
    for (int i = 0; i < 5; i++) {
        cin >> row[i];
    }

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            A[i][j] = pow(row[j], i + 1);
        }
    }

    cout << "\nResult matrix:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}