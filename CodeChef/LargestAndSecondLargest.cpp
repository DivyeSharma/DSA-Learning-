#include<iostream>
using namespace std;

int main(){
    int T; 
    cin >> T;
    for(int t=0; t<T; t++){
        int N;
        cin >> N;

        int arr[N];
        for(int i=0; i<N; i++){
            cin >> arr[i];
        }
        int largest = -1, secondLargest = -1;
        for(int i=0; i<N; i++){
            if(arr[i] > largest){
                secondLargest = largest;
                largest = arr[i];

            }else if(arr[i] > secondLargest && arr[i] != largest){
                secondLargest = arr[i];
            }
        }
        cout << largest + secondLargest << endl;

    }
    return 0;

}