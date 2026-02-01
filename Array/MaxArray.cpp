#include<iostream>
#include<climits>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;
    int ans = INT_MIN;

    int arr[n];
    cout << "Enter the Elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
        if(arr[i] > ans){
            ans = arr[i];
        }

    
    }
    cout << "Entered Elements are: ";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";

    }
    cout << endl;
    cout << "The Largest Elements are: " << ans;
}