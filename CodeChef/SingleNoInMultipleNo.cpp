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
        int result = 0;
        for(int i=0; i<N; i++){
            result ^= arr[i];

        }
        cout << result << endl;

    }
    return 0;
    
}