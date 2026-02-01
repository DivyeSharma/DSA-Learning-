#include<iostream>
#include<climits>
using namespace std;

int main(){
    int T;
    cin >> T;

    for(int t=0; t < T; t++){
        int N;
        cin >> N;

        int heights[N];
        for(int i=0; i<N; i++){
            cin >> heights[i];
        }
        int max_height = INT_MIN;
        for(int i=0; i<N; i++){
            if(heights[i] > max_height){
                max_height = heights[i];
            }
        }
        cout << max_height << "\n";
    }
    return 0;


}
