#include <iostream>
#include <vector>
using namespace std;

void transposeMatrix(const vector<vector<int>>& matrix, vector<vector<int>>& transposed, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }

    cout << "The transposed matrix is:" << endl;
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << transposed[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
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

    transposeMatrix(matrix, transposed, rows, cols);
    return 0;
}
