#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    int arr[n]; 

    cout << "Enter the Elements into the array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    cout << "Enter the Element to search: ";
    cin >> x;

    for(int i = 0; i < n; i++) {
        if(arr[i] == x) {
            cout << "Element found at index: " << i << endl;
            return 0;
        }
    }

    cout << "Element not found!" << endl;
    return 0;
}

