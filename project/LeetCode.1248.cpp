#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int ans=0;
        int odd=0;
        unordered_map<int, int> cnt;
        for(int i=0; i<nums.size(); i++){
            cnt[odd]++;
            odd+=nums[i]%2;
            ans+=cnt[odd-k];
        }
        return ans;
    }
};