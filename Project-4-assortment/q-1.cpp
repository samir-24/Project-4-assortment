#include <iostream>
using namespace std;

int main() {
    int a[10];  
    int n;

    cout << "Enter size : ";
    cin >> n;

    cout << "Enter " << n << " numbers : " << endl;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Negative numbers are : " << endl;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            cout << a[i] << " ";
        }
    }

    return 0;
}
