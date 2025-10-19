#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;

    double A[20][20];
    cout << "Enter elements of matrix:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            if (i == j) A[i][j] *= 5;
            else if (i < j) A[i][j] = 0;
            else A[i][j] = fabs(A[i][j]);
        }

    cout << "\nChanged matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }
}