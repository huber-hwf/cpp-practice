#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int purchasePlans(vector<int>& nums, int target) {
        const long long mod=1e9+7;
        long long ans=0;
        sort(nums.begin(), nums.end());
        int l=0, r=nums.size()-1;
        while(l<r){
            int t=nums[l]+nums[r];
            if(t<=target){
                ans+=r-l;
                l++;
            }else{
                r--;
            }
        }
        return ans%mod;
    }
};