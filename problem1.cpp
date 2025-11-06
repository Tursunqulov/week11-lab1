#include <iostream>
using namespace std;

const int SIZE = 4;

double sumColumn(const double m[][SIZE], int rowSize, int columnIndex) {
    double sum = 0;
    for (int i = 0; i < rowSize; i++) {
        sum += m[i][columnIndex];
    }
    return sum;
}

int main() {
    int rows; cout << "Enter number of rows: "; cin >> rows;
    double matrix[rows][SIZE];
    for (int i = 0; i < rows; i++) {
        cout << "Enter values for row " << i + 1 << " (4 values): ";
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < SIZE; i++) {
        cout << "Sum of column " << i << " = " 
             << sumColumn(matrix, rows, i) << endl;
    }
    return 0;
}
