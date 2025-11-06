#include <iostream>
using namespace std;

const int N = 4;
void multiplyMatrix(const double a[][N],
const double b[][N], double c[][N]){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            c[i][j] = 0;
            for (int k = 0; k < N; k++){
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    cout << "The product of the matrices is " << endl;
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            cout << c[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    double a[N][N], b[N][N], c[N][N];
    cout << "Enter matrix1: " << endl;
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            cin >> a[i][j];
        }
    }
    cout << "Enter matrix2: " << endl;
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            cin >> b[i][j];
        }
    }
    multiplyMatrix(a, b, c);
    return 0;

}