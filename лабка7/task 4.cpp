#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;

    int A[20][20];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            A[i][j] = -5 + rand() % 11;

    cout << "\nMatrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    int minVal = 1000, minRow = 0, minCol = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (i + j >= n - 1 && A[i][j] < minVal) {
                minVal = A[i][j];
                minRow = i;
                minCol = j;
            }

    cout << "\nMin element under/at side diagonal: " << minVal;
    cout << " at position (" << minRow << ", " << minCol << ")\n";
}