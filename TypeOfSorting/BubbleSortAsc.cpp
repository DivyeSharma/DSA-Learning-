/*#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the Elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    for(int i=0; i<n-1; i++){
        bool swapped = 0;
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped = 1;
            }
        }

    }
    cout << "Sorted Array is: ";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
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
    cout << "Enter the Elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];

    }
    for(int i=0; i<n-1; i++){
        bool swapped = 0;
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped = 1;

            }
        }
    }
    cout << "Sorted Array is: ";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
}