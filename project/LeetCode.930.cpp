#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
       int ans=0, sum=0;
       for(int i=0, j=0; i<nums.size(); i++){
        sum+=nums[i];
        int t=0;
        while(j<=i&&sum>=goal){
            if(sum-t==goal){
                ans++;
                sum-=t;
            }
            else if(sum-t<goal){
                // cout<<"yes"<<endl;
                j--;
                break;
            }else{
                cout<<t<<endl;
                cout<<"yes"<<endl;
                sum-=t;
            }
            t=nums[j++];
        }
       }
       return ans;
    }
};
int main(){
    vector<int> nums={1, 1, 1, 1, 1};
    Solution s;
    cout<<s.numSubarraysWithSum(nums, 1);
    return 0;
}