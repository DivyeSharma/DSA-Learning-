#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int count = 0;
    int arr[n];
    for(int i=0; i<n-1; i++){
        cin >> arr[i];
        if(arr[i] > arr[i+1]){
            count++;
        }
        if(count <= 1){
            cout << "TRUE";
        }else{
            cout << "FALSE";
        }
    }
}