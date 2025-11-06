#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of grades: "; cin >> n;
    vector<double> grades(n);
    cout << "Enter the grades: ";
    for (int i = 0; i < n; i++){
        cin >> grades[i];
    }
    int min, max; double average = 0, sum = 0;
    for (int i = 0; i < n; i++){
        sum += grades[i];
        if (i == 0){
            min = max = grades[i];
        } else {
            if (grades[i] < min){
                min = grades[i];
            }
            if (grades[i] > max){
                max = grades[i];
            }
        }
    }
    average = sum / n;
    cout << "Minimum grade: " << min << endl;
    cout << "Maximum grade: " << max << endl;
    cout << "Average grade: " << average << endl;
}