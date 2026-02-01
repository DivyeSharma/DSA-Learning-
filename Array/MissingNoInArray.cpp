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
    int ans = n*(n+1)/2;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    cout << "Missing number in the array is: " << ans - sum << endl;
}

/*

#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the Size of an array : ";
    cin >> n;

    int arr[n];
    cout << "Enter the Elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int ans = n*(n+1)/2;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    cout << "Missing number in the array is : " << ans - sum << endl;

}
 */