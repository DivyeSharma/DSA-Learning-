#include<iostream>
#include<vector>

using namespace std;

class Solution{
public: 
    int removeDuplicate(vector<int>& nums){
        if(nums.empty()) return 0;
        int n = nums.size();
        
        int j=0;
        for(int i=1; i<n; i++){
            if(nums[j] != nums[i]){
                nums[++j] = nums[i];

            }
        }
        return j+1;

    }
};

int main(){
    int n;
    cout << "Enter the Size of an array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the Elements into the array: ";
    for(int i=0; i<n; i++){
        cin >> nums[i];
    }
    Solution s;
    int k = s.removeDuplicate(nums);

    cout << "Unique count: " << k << endl;
    cout << "Array after removing duplicates: ";
    for(int i=0; i<k; i++){
        cout << nums[i] << " ";
    }
    return 0;
    

}