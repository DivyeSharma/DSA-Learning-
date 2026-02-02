#include<iostream>
using namespace std; 

int main(){
    int T;
    cout << "Enter the number of test Cases: ";
    cin >> T;

    while(T--){
        int N;
        cout << "Enter the Number:";
        cin >> N;

        int rev = 0;
        while(N>0){
            rev = rev * 10 + (N%10);
            N /= 10;
        }
        cout << "Reversed number: " << rev << endl;

    }
    return 0;
    
}