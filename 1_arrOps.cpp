#include<iostream>
using namespace std;

int arr[1000];
int n = 0;

void create() {
    cout << "how many members in the array?? : "<<endl;
    cin >> n;
    if(n > 1000) {
        cout << "limit is 1000 elements" << endl;
        n = 0;
    }
    else {
    for (int i=0;i<n;i++) {
        cout<<"enter element "<< i + 1 << endl;
        cin >> arr[i];
    }
    cout << "\n";
}
}

void display() {
    
    cout << "Elements of the array are : ";
    for (int i=0;i<n;i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void insert () {
    int insert;
    int value;
    cout << "on which index do you want to insert the element? : " << endl;
    cin >> insert;
    if (insert < 0 || insert >n) {
        cout << "invalid index" << endl;
    }
    else {
    cout << "give the value to be inserted : " << endl;
    cin >> value;
    for (int i=n;i>insert;i--) {
        arr[i] = arr[i-1];
        }
    arr[insert] = value;
    n++;
    }
}

void del () {
    int index;
    cout << "which index do you want to delete the array element? : " << endl;
    cin >> index;
    if (index < 0 || index >=n) {
        cout << "invalid index" << endl;
    }
    else {
    for (int i=index+1;i<n;i++) {
        arr[i-1] = arr[i];
    }
    n--;
}
}

void linearSearch () {
    int value;
    int search = 0;
    cout << "which element to search for?? : " << endl;
    cin >> value;
    for (int i=0;i<n;i++) {
        if (arr[i] == value) {
            cout << "Element found at index "<< i <<endl;
            search = 1;
        }
    }
    if (search==0) {
        cout << "element not found in the array" << endl;
    }
}

int main() {

    int choice;
    int run = 1;

while (run == 1) {

cout << "----------MENU----------" << endl;
cout << "Available choices : \n1. CREATE ARRAY\n2. DISPLAY ARRAY\n3. INSERT ELEMENT\n4. DELETE ELEMENT\n5. SEARCH ELEMENT\n6. EXIT" << endl;
cout << "Enter index of your choice" << endl;
cin >> choice;

switch (choice) {
    case 1 : create(); break;
    case 2 : display(); break;
    case 3 : insert(); break;
    case 4 : del(); break;
    case 5 : linearSearch(); break;
    case 6 : return 0;

    default : cout << "invalid choice" << endl;
        }
    }
}