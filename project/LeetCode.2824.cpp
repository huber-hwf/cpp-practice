#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        int ans=0;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size(); i++){
            for(int j=i+1; j<nums.size(); j++){
                if(j==i+1&&nums[j]+nums[i]>=target) return ans;
                if(nums[i]+nums[j]>=target) break;
                ans++;
            }
        }
        return ans;
    }
};