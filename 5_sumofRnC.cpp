#include<iostream>
using namespace std;

void columnSum(int n, int m, int arr[100][100]) {
    int i=0, sum=0;
    for(int j=0;j<m;j++) {
        sum = 0;
    cout << "sum of column " << j+1 << " is " ;
    for(i=0;i<n;i++) {
        sum += arr[i][j];
    }
    cout << sum << endl;
    }
}
void rowSum(int n, int m, int arr[100][100]) {
    int i=0, sum=0;
    for(int i=0;i<n;i++) {
        sum = 0;
    cout << "sum of row " << i+1 << " is " ;
    for(int j=0;j<m;j++) {
        sum += arr[i][j];
    }
    cout << sum << endl;
    }
}

int main() {
    int n,m;
    cout << "Forming a matrix..." << endl;
    cout << "Enter the no. of rows in the matrix" << endl;
    cin >> n;
    cout << "Enter the no. of columns in the matrix" << endl;
    cin >> m;

    if(n<=0 || m<=0) {
        cout << "Invalid Size" << endl;
        return 1;
    }
    if(n>100 || m>100) {
        cout << "Row or Column size cant exceed 100" << endl;
        return 1;
    }

    int array[100][100];

    cout << "Enter the values..." << endl;
    for(int i=0;i<n;i++) {
        cout << "for row " << i+1 << " : " << endl;
        for(int j=0;j<m;j++){
            cin >> array[i][j];
        }
    }

    rowSum(n, m, array);
    columnSum(n, m, array);

}