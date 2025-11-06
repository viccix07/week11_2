#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    int rows, columns;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> columns;
    cin >> count;
    int arr1[rows][columns];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> arr1[i][j];
        }
    }
    int arr2[rows][columns];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> arr2[i][j];
        }
    }
    int arr3[rows][columns];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            arr3[i][j]= arr1[i][j] + arr2[i][j];
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cout << arr3[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}