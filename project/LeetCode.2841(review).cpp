#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Solution {
public:
    long long maxSum(vector<int>& nums, int m, int k) {
        long long ans=0, temp=0;
        unordered_map<int, int> cnt;
        for(int i=0, j=0; i<nums.size(); i++){
            cnt[nums[i]]++;
            temp+=nums[i];
            if(i-j+1==k){
                if(cnt.size()>=m){
                    ans=max(ans, temp);
                }
                temp-=nums[j];
                if(--cnt[nums[j++]]==0) cnt.erase(nums[j-1]);
            }
        }
        return ans;
    }
};