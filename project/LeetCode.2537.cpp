#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Solution {
public:
    long long countGood(vector<int>& nums, int k) {
        long long ans=0, cnt=0;
        int left=0;
        unordered_map<int, int> times;
        for(int i=0; i<nums.size(); i++){
            int t=++times[nums[i]];
            cnt+=t-1;
            while(cnt>=k){
                int out=times[nums[left]]--; 
                if(out>=2){
                    cnt-=out-1;
                }
                left++;         
            }
            ans+=left;
        }
        return ans;
    }
};