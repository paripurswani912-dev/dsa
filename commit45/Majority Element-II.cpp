//Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array.
//The output can be returned in any order.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int c1=0,c2=0;           // two candidates
        int count1=0,count2=0;   // their scores
        for(int x : nums){
            if(count1>0 && x==c1){
                count1++;
            }
            else if(count2>0 && x==c2){
                count2++;
            }
            else if(count1==0){
                c1=x;
                count1=1;
            }
            else if(count2==0){
                c2=x;
                count2=1;
            }
            else{
                count1--;
                count2--;
            }
        }
        // check how many times each candidate really appears
        int total1=0,total2=0;
        for(int x : nums){
            if(x==c1) total1++;
            if(x==c2) total2++;
        }
        vector<int> ans;
        int limit=nums.size()/3;
        if(total1>limit) ans.push_back(c1);
        if(c2!=c1 && total2>limit) ans.push_back(c2);
        return ans;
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
    vector<int> ans=obj.majorityElementTwo(nums);
    for(int x : ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}