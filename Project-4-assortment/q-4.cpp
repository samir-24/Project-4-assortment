#include<iostream>
using namespace std;

int main(){

    int a[10][10];  
    int row, col;

    cout << "Enter number of rows : ";
    cin >> row;

    cout << "Enter number of columns : ";
    cin >> col;

    cout << "Enter array elements : "<< endl;
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    cout << endl;
    cout << "The array is:" << endl;
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // row sum
    int rowNum;

    cout << endl;
    cout << "Enter row number which you want to sum : ";
    cin >> rowNum;

    int rowSum = 0;
    cout << "Elements of row " << rowNum << ": ";
    for(int j = 0; j < col; j++) {
        cout << a[rowNum][j] << " ";
        rowSum += a[rowNum][j];
    }

    cout << endl;
    cout << "The sum of row " << rowNum << " is : " << rowSum << endl;

    // col sum
    int colNum;

    cout << endl;
    cout << "Enter column number which you want to sum : ";
    cin >> colNum;

    int colSum = 0;
    cout << "Elements of column " << colNum << ": ";
    for(int i = 0; i < row; i++) {
        cout << a[i][colNum] << " ";
        colSum += a[i][colNum];
    }
    cout << endl;
    cout << "The sum of column " << colNum << " is : " << colSum << endl;

    return 0;
}
