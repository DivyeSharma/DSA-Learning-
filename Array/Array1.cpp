
#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    cout << "Entered Elements are: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Size of the array is: " << arr.size() << endl;
    return 0;
}
