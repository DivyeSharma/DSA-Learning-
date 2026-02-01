#include<iostream>
using namespace std;

int main(){
    int T;
    cin >> T;
    for(int t=0; t<T; t++){
        int N, X, Y;
        cin >> N >> X >>Y;

        long long total_price = 0;
        long long discounted_price = X;
        for(int i=0; i<N; i++){
            int price;
            cin >> price;
            total_price += price;
            discounted_price +=  max(price -Y, 0);
        }
        if(discounted_price < total_price){
            cout << "COUPAN\n";
        }else{
            cout << "NO COUPAN\n";
        }
    }
    return 0;
}