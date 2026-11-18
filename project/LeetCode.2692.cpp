#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        long long m=0;
        for(int i=0; i<nums.size(); i++)
            m=m>nums[i]?m:nums[i];
        int cnt=0;
        long long ans=0;
        for(int i=0, j=0; i<nums.size(); i++){
            cnt+=nums[i]==m;
            while(cnt==k){
                cnt-=nums[j]==m;
                j++;
            }
            ans+=j;
        }
        return ans;
    }
};