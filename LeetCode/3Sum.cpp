#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    vector<vector<int>> threeSum(vector<int>& nums){
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        int n = nums.size();

        for(int i=0; i < n-2; i++){
            if(i > 0 && nums[i] == nums[i-1])
                continue;

            int j=i+1, k=n-1;
            while(j<k){
                int sum = nums[i] + nums[j] + nums[k];

                if(sum == 0){
                    res.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;

                    while(j < k && nums[j] == nums[j-1])
                        j++;

                }
                else if(sum < 0){
                    j++;

                }
                else{
                    k--;

                }
            }
        }
        return res;

    }
};

int main(){
    Solution sol;

    int n;
    cout << "Enter the size of an array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the Elements into the array: \n";
    for(int i=0; i<n; i++){
        cin >> nums[i];

    }
    vector<vector<int>> result = sol.threeSum(nums);

    for(int i=0; i< result.size(); i++){
        cout << "[";
        cout << result[i][0] << " ";
        cout << result[i][1] << " ";
        cout << result[i][2] << " ";
        cout << endl;

    }
    return 0;
    
}