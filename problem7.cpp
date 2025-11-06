#include <iostream>
#include <vector>
using namespace std;

void isSymmetric(const vector<vector<int>>& matrix, vector<vector<int>>& transposed, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }

    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            if (matrix[i][j] != transposed[i][j]) {
                cout << "The matrix is not symmetric." << endl;
                return;
            }
        }
    }
    cout << "The matrix is symmetric." << endl;
}

int main(){
    int rows, cols;
    cout << "Enter number of rows: ";cin >> rows;
    cout << "Enter number of columns: ";cin >> cols;

    vector<vector<int>> matrix(rows, vector<int>(cols));
    vector<vector<int>> transposed(cols, vector<int>(rows));

    cout << "Enter the matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    isSymmetric(matrix, transposed, rows, cols);
    return 0;
}