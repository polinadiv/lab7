#include <iostream>
using namespace std;

int main() {
    int n, m, k;
    cout << "Enter rows and columns: ";
    cin >> n >> m;

    int A[20][20];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter row number k (0.." << n - 1 << "): ";
    cin >> k;

    int negCount = 0;
    for (int j = 0; j < m; j++) {
        if (A[k][j] < 0) {
            A[k][j] = -1;
            negCount++;
        } else if (A[k][j] > 0)
            A[k][j] = 1;
    }

    cout << "\nChanged matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Negative elements in row " << k << ": " << negCount << endl;
    return 0;
}