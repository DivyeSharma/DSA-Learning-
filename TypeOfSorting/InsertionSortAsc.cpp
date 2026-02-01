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
    for(int i=1; i<n; i++){
        for(int j=i; j>0; j--){
            if(arr[j] < arr[j-1]){
                swap(arr[j], arr[j-1]);

            }else{
                break;

            }
        }
    }
    cout << "Sorted Array is : ";
    for(int i=0; i<n; i++){

        cout << arr[i] << " " ;

    }
}