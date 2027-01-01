//Given an integer array nums of size n, return the majority element of the array.
//The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;
        for(int x : nums){
            if(count==0){
                candidate=x;
            }
            if(x==candidate){
                count++;
            }
            else{
                count--;
            }
        }
        return candidate;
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
    cout<<obj.majorityElement(nums)<<endl;
    return 0;
}