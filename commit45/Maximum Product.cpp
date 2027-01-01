//Given an integer array nums. Find the subarray with the largest product, and return the product of the elements present in that subarray.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        double left=1,right=1;      // running products
        double best=nums[0];        // biggest seen so far
        for(int i=0;i<n;i++){
            left=left*nums[i];          // from the start
            right=right*nums[n-1-i];    // from the end
            best=max(best,max(left,right));
            if(left==0) left=1;         // start fresh
            if(right==0) right=1;
        }
        return (int)best;
    }
};
int main() {
    Solution obj;
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<obj.maxProduct(nums)<<endl;
    return 0;
}