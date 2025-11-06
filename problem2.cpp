#include <iostream>
using namespace std;

const int SIZE = 4;

double sumMajorDiagonal(const double m[][SIZE], int size){
    double sum = 0;
    for (int i = 0; i < size; i++){
        sum += m[i][i];
    }
    return sum;
}

int main(){
    int rows; cout << "Enter the number of rows(it is recommended to be 4): " << SIZE << "): "; cin >> rows;
    double matrix[SIZE][SIZE];
    for (int i = 0; i < SIZE; i++){
        cout << "Enter values for row " << i + 1 << " (" << SIZE << " values): ";
        for (int j = 0; j < SIZE; j++){
            cin >> matrix[i][j];
        }
    }

    cout << "Sum of major diagonal = " << sumMajorDiagonal(matrix, SIZE) << endl;
    return 0;
}