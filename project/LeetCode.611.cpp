#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ans=0;
        for(int k=nums.size()-1; k>1; k--){
            int c=nums[k];
            if(nums[0]+nums[1]>c){
                ans+=(k-1)*k*(k+1)/6;
                break;
            }
            if(nums[k-1]+nums[k-2]<c){
                continue;
            }
            int i=0;
            int j=k-1;
            while(i<j){
                if(nums[i]+nums[j]>c){
                    ans+=j-i;
                    j--;
                }else{
                    i++;
                }
            }
        }
        return ans;
    }
};