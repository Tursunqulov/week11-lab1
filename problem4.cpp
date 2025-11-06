#include <iostream>
using namespace std;

int findMax(const int arr[][100], int rows, int cols){
    int result = arr[0][0];
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            if (arr[i][j] > result){
                result = arr[i][j];
            }
        }
    }
    return result;
}

int main(){
    int rows, cols;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;
    int array[rows][100];
    cout << "Enter the array:" << endl;
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> array[i][j];
        }
    }
    cout << "The largest element is " << findMax(array, rows, cols) << endl;
    return 0;
}