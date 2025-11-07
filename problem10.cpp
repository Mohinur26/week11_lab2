#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "Enter the size of the square matrix: ";
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    int sum = 0;
    for (int j = 0; j < n; j++) {
        sum += matrix[0][j];
    }

    bool isMagic = true;
    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += matrix[i][j];
        }
        if (rowSum != sum) {
            isMagic = false;
            break;
        }
    }
    if (isMagic) {
        for (int j = 0; j < n; j++) {
            int colSum = 0;
            for (int i = 0; i < n; i++) {
                colSum += matrix[i][j];
            }
            if (colSum != sum) {
                isMagic = false;
                break;
            }
        }
    }

    if (isMagic) {
        int diag1Sum = 0;
        for (int i = 0; i < n; i++) {
            diag1Sum += matrix[i][i];
        }
        if (diag1Sum != sum) {
            isMagic = false;
        }
    }
    if (isMagic) {
        int diag2Sum = 0;
        for (int i = 0; i < n; i++) {
            diag2Sum += matrix[i][n - 1 - i];
        }
        if (diag2Sum != sum) {
            isMagic = false;
        }
    }
    if (isMagic) {
        cout << "Magic Square" << endl;
    } else {
        cout << "Not Magic Square" << endl;
    }

    return 0;
}