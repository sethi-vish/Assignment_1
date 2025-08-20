#include <iostream>
using namespace std;

int main() {
    int n, m, a, b;
    cout << "Enter the rows in the first array\n";
    cin >> n;
    cout << "Enter the columns in the first array\n";
    cin >> m;
    cout << "Enter the rows in the second array\n";
    cin >> a;
    cout << "Enter the columns in the second array\n";
    cin >> b;

    if (m != a) {
        cout << "Matrix multiplication not possible\n";
        return 0;
    }

    int arr1[n][m];
    int arr2[a][b];
    int arr3[n][b]; 

    cout << "Enter the values of array 1\n";
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j) {
            cout << "enter for[" << i << "][" << j << "] : ";
            cin >> arr1[i][j];
        }

    cout << "Matrix 1 is:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) cout << arr1[i][j] << ' ';
        cout << '\n';
    }

    cout << "Enter the values of array 2\n";
    for (int i = 0; i < a; ++i)
        for (int j = 0; j < b; ++j) {
            cout << "enter for[" << i << "][" << j << "] : ";
            cin >> arr2[i][j];
        }

    cout << "Matrix 2 is:\n";
    for (int i = 0; i < a; ++i) {
        for (int j = 0; j < b; ++j) cout << arr2[i][j] << ' ';
        cout << '\n';
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < b; ++j) {
            arr3[i][j] = 0;                
            for (int k = 0; k < m; ++k) {   
                arr3[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }

    cout << "RESULT:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < b; ++j) cout << arr3[i][j] << ' ';
        cout << '\n';
    }

    return 0;
}
