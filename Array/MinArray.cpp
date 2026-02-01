#include<iostream>
#include<climits>

using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;
    int ans = INT_MAX;

    int arr[n];
    cout << "Enter the Elements into the array: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
        if(arr[i] < ans){
            arr[i] = ans;

        }
    }

    cout << "Entered Elements are: ";
    for(int i=0; i < n ; i++){
        cout << arr[i];

    }
    cout << endl;
    cout << "The Smallest Element is : " << ans;
}