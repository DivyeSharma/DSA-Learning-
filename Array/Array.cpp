
#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an Array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];

    }

    for(int i=0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}