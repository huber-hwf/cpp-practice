#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int ans=0;
        int l=0, r=1;
        if(nums.size()<3) return 0;
        sort(nums.begin(), nums.end());
        while(nums[l]==0) l++;
        nums.erase(nums.begin(), nums.begin()+l);
        l=0;
        while(r<nums.size()-1&&l<r){
            int sum=nums[l]+nums[r];
            int idx=r+1;
            int t=0;
            while(idx<nums.size()&&sum>nums[idx++]){
                t++;
            }
            cout<<l<<" "<<r<<" "<<t<<" "<<(r-l)*t<<endl;
            ans+=(r-l)*t;
            if(t==0){
                l++;
            }
            else r++;
        }
        return ans;
    }
};

int main(){
    vector<int> nums={0, 1, 1, 1};
    Solution s;
    s.triangleNumber(nums);
    return 0;
}