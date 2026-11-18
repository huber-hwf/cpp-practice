#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        long long m=0;
        for(int i=0; i<nums.size(); i++)
            m=m>nums[i]?m:nums[i];
        long long cnt=0;
        long long ans=0;
        for(int i=0, j=0; i<nums.size(); i++){
            if(nums[i]==m) cnt++;
            while(j<i&&cnt>=k){
                cout<<"y";
                if(nums[j++]==m)
                    cnt--;
            }
            ans+=i-j+1;
            cout<<ans<<endl;
        }
        long long sub=1, t=2;
        int n=nums.size();
        while(n){
            if(n&1) sub*=t;
            t*=t;
            n>>=1;
        }
        return sub-ans-1;
    }
};
int main(){
    Solution s;
    vector<int> arr={1, 4, 2, 1};
    s.countSubarrays(arr, 3);
    return 0;
}