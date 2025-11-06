#include <iostream>
#include <vector>
using namespace std;

double averageOfRow(const vector<double>& row){
    double sum = 0;

    for (double c : row){
        sum += c;
    }
    
    return sum / row.size();
}

int main(){
    int rows, cols;

    cout << "Enter number of rows"; cin >> rows;
    cout << "Enter number of columns"; cin >> cols;

    vector<vector<double>> matrix(rows, vector<double>(cols));

    cout << "Enter the matrix:" << endl;

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < rows; i++){
        cout << "The average of row " << i << " is " << averageOfRow(matrix[i]) << endl;
    }

    return 0;
}