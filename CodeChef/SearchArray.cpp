#include<iostream>
using namespace std;

int main(){
    int N,X;
    cin >> N >> X;

    int arr[N];
    cout << "Enter the Elements into the Array: ";
    for(int i=0; i<N; i++){
        cin >> arr[i];
    }
    bool found  = false;
    for(int i=0; i<N; i++){
        if(arr[i] == X){
            found = true;
            break;

        }
    }
    if(found){
        cout << "YES ";
    }else{
        cout << "NO";

    }
    return 0;

}
