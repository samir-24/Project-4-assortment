#include<iostream>
using namespace std;

int main() {
    int row, col;
    int i , j;

    cout << "Enter number rows: ";
    cin >> row;

    cout << "Enter number columns: ";
    cin >> col;

    int a[row][col];

    cout << endl;
    cout << "Enter elements :" << endl;

    for (i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }

    cout << endl;
    cout << "Original Matrix : " << endl;
    
    for (i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;
    cout << "Transpose Matrix :" << endl;
    
    for (j = 0; j < col; j++) {
        for (int i = 0; i < row; i++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
