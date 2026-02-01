#include<iostream>
using namespace std;

int main(){
    int T;
    cin >> T;
    for(int t=0; t<T; T++){
        int N;
        cin >> N;
        int arr[N];
        for(int i=0; i<N;i++){
            cin >> arr[i];

        }
        int M = arr[0];
        for(int i=1; i<N; i++){
            if(arr[i] < M){
                M = arr[i];
            }
        }
        int operations = 0;
        for(int i=0; i<N;i++){
            if(arr[i] > M){
                operations++;
            }
        }

        cout << operations << endl;

    }
    return 0;
    
}
