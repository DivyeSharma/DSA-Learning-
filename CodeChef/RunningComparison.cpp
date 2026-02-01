#include<iostream>
using namespace std;
int main(){
    int T;
    cin >> T;
    for(int t=0; t<T; t++){
        int N; 
        cin >> N;
        int a[N],b[N];
        for(int i=0; i<N; i++){
            cin >> a[i];
        }
        for(int i=0 ;i<N; i++){
            cin >> b[i];
        }
        int happyDays = 0;
        for(int i=0; i<N; i++){
            if(b[i] <= 2*a[i] && a[i] <= 2*b[i]){
                happyDays++;

            }
        }
        cout << happyDays << endl;

    }
    return 0;
    
}