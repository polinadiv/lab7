#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout << "Enter n and m: ";
    cin >> n >> m;

    double A[20][20];
    cout << "Enter elements of matrix A:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> A[i][j];

    cout << "\nTransposed matrix A^T:\n";
    for (int j = 0; j < m; j++) {
        for (int i = 0; i < n; i++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    cout << "\nMatrix with elements *10:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            cout << A[i][j] * 10 << " ";
        cout << endl;
    }
}