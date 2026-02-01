/*#include<iostream>
#include<climits>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an Array: ";
    cin >> n;
    
    int ans = INT_MIN;  

    int arr[n];
    cout << "Enter the Elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
        for(int i=0; i<n; i++){
            if(arr[i]>ans)
            ans = arr[i];
        }
        int second = INT_MIN;
        for(int i=0; i<n; i++){
            if(arr[i]!=ans){
            second = max(second,arr[i]);
            }
        }
        cout << "The Second Largest ELements is: " << second << endl;
        
    
}
*/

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
        
    }
    for(int i=0; i<n ; i++){
        if(arr[i]>ans)
        ans = arr[i];
    }
    int second = INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]!=ans){
            second = max(second,arr[i]);
        }
    }
    cout << "The Second Largest Element in the array is : " << second << endl;
    
}