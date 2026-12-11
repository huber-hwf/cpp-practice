#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        int ans=INT_MAX;
        long long sum=0;
        long long mul=1;
        for(int i=0; i<nums.size()-1; i++){
            sum+=nums[i];
        }
        for(int i=nums.size()-1; i>0; i--){
            if(sum==mul){
                ans=i;
            }
            if(mul>sum/nums[i]) break;
            sum-=nums[i-1];
            mul*=nums[i];
        }
        return ans!=INT_MAX?ans:-1;
    }
};