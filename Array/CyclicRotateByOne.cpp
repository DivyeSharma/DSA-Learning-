/*#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the Elements into the Array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];

    }
    int last = arr[n-1];
    for(int i=n-1; i>0; i--){
        arr[i] = arr[i-1];

    }
    arr[0] = last;
    cout <<"Cyclic Rotated arrays is: ";
    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
}

*/
#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the size of an array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the Elements into the array: ";
    for(int i=0; i < n; i++){
        cin >> arr[i];

    }
    int last = arr[n-1];
    for(int i=n-1; i>0; i--){
        arr[i] = arr[i-1];
    }

    arr[0] = last;
    cout << "Cyclic Rotated arrays is: ";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
}