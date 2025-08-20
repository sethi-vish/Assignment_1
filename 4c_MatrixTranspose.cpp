#include<iostream>
using namespace std;

int main() {
    int n,m;

    cout << "How many rows?" << endl;
    cin >> n;
    cout << "How many columns?" << endl;
    cin >> m;

    if(n<=0 || m<=0) {
        cout << "Invalid size." << endl;
        return 1;
    }

    int matrix[n][m];
    
    cout << "Enter the elements of the matrix:" << endl;
    for(int i = 0; i < n; i++) {
        cout << "For row " << i + 1 << ":" << endl;
        for(int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "The original matrix is:" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

int transpose[m][n];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    cout << "The transposed matrix is:" << endl;
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}