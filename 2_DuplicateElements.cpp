#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the array size" << endl;
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the array" << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++) {
        for(int j= i+1; j< n; j++) {
            if (arr[j] == arr[i]) {
                for(int k = j; k < n-1; k++) {
                    arr[k] = arr[k+1];
                }
                n--;
                j--;
        }
        } 
    }
    cout << "The final array is : "<< endl;
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}
