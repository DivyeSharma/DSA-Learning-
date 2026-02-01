/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements into the array: ";
    for(int i = 0; i<n; i++){
        cin >> arr[i];

    }
    int start = 0, end = n-1;
    while(start < end){
        swap(arr[start], arr[end]);
        start++;
        end--;
        
    }
    cout << "Array after cyclic rotation: ";
    for(int i=0; i<n; i++){
        cout << arr[i]<< " ";

    }
    cout << endl;

}*/

#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the size of an array: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int start =0, end = n-1;
    while(start < end){
        swap(arr[start],  arr[end]);
        start++;
        end--;

    }
    cout << "Array after Cyclic Rotation: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";

    }
    cout << endl;

}

