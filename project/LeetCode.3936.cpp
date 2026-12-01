#include<iostream>
#include<vector>
using namespace std;
void swap(int &a, int &b){
    int t=a;
    a=b;
    b=t;
}

class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int ans=0;
        int l=0, r=nums.size()-1;
        while(l<r){
            if(nums[r]==0) r--;
            if(l<r&&nums[l]!=0){
                l++;
                continue;
            }
            if(l<r&&nums[r]!=0){
                swap(nums[l++], nums[r--]);
                ans++;
            }
        }
        return ans;
    }
};