#include <iostream>
using namespace std;

int main() {
    int a[10][10];
    int row, col;
    int i,j;

    cout << "Enter array's row count : ";
    cin >> row;

    cout << "Enter array's column count : ";
    cin >> col;

    cout << "Enter array's elements value :" << endl;
    
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    int max = a[0][0];
    
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }

    cout << "The largest element is : " << max << endl;

    return 0;
}
