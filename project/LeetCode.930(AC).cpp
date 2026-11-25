#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
       int ans=0;
       int sum1=0, sum2=0;
       int left1=0, left2=0;
       for(int i=0; i<nums.size(); i++){
        sum1+=nums[i];
        while(left1<=i&&sum1>=goal){
            sum1-=nums[left1++];
        }
        ans+=left1;
        sum2+=nums[i];
        while(left2<=i&&sum2>goal){
            sum2-=nums[left2++];
        }
        ans-=left2;
       }
       return ans;
    }
};