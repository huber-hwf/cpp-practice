#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
using namespace std;
class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int ans=0, times=0, left=0;
        int n=nums.size();
        unordered_set<int> exist(nums.begin(), nums.end());
        unordered_map<int, int> cnt;
        for(int i=0; i<n; i++){
            cnt[nums[i]]++;
            while(cnt.size()==exist.size()){
                int out=nums[left];
                if(--cnt[out]==0){
                    cnt.erase(out);
                }
                left++;
            }
            ans+=left;
        }
        return ans;
    }
};