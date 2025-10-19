#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;

    double A[20][20];
    cout << "Enter elements of matrix A:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    double maxDiag = fabs(A[0][0]);
    for (int i = 1; i < n; i++) {
        if (fabs(A[i][i]) > maxDiag)
            maxDiag = fabs(A[i][i]);
    }

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            A[i][j] /= maxDiag;

    double diag[20];
    for (int i = 0; i < n; i++)
        diag[i] = A[i][i];
    sort(diag, diag + n);

    for (int i = 0; i < n; i++)
        A[i][i] = diag[i];

    cout << "\nNew matrix after division and sorting diagonal:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << A[i][j] << "\t";
        cout << endl;
    }

    return 0;
}