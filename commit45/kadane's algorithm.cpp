//Given an integer array nums, find the subarray with the largest sum and return the sum of the elements present in that subarray.
//A subarray is a contiguous non-empty sequence of elements within an array.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0;            // running total
        int best=nums[0];     // biggest total seen so far
        for(int x : nums){
            sum=sum+x;        // add the current number
            if(sum>best){
                best=sum;     // save the new record
            }
            if(sum<0){
                sum=0;        // start fresh
            }
        }
        return best;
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
    cout<<obj.maxSubArray(nums)<<endl;
    return 0;
}