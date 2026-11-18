#include<iostream>
#include<vector>
#include<unordered_set>
#include<unordered_map>
using namespace std;
class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int ans=0, times=0;
        int n=nums.size();
        unordered_set<int> exist;
        unordered_map<int, int> cnt;
        for(int i=0; i<n; i++){
            exist.insert(nums[i]);
        }
        for(int i=0; i<n; i++){
            cnt[nums[i]]++;
            if(cnt[nums[i]]==1){
                times++;
            }
            if(times<exist.size()) continue;
            unordered_map<int, int> temp=cnt;
            ans++;
            int left=0;
            while(temp[nums[left]]>1){
                ans++;
                temp[nums[left++]]--;
            }
        }
        return ans;
    }
};