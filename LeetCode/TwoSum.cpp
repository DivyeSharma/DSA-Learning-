#include<iostream>
#include<vector>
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
    int target;
    cout << "Enetr the Target: ";
    cin >> target;

    for(int i=0;i<n;i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] + arr[j] == target){
                cout << "{" << i << "," << j << "}" << endl;
                return 0;
                
            }
        }
    }
}