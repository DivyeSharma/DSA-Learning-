#include<iostream>
using namespace std;

int main(){
    int T;
    cin >> T;

    for(int t=0; t<T; t++){
        int N,X;
        cin >> N >> X;

        int A[N];
        int B[N];
        for(int i=0; i<N; i++) cin >> A[i];
        for(int i=0; i<N; i++) cin >> B[i];

        int totalcost = 0;
        for(int i=0; i<N;i++){
            if(A[i] > X){
                totalcost += B[i];

            }
        }
        cout << totalcost <<endl;
        
    }
}