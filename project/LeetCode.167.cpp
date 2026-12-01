#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans(2);
        int l=0, r=numbers.size()-1;
        while(l<=r){
            if(numbers[l]+numbers[r]==target){
                ans[0]=l+1, ans[1]=r+1;
                break;
            }
            if(numbers[l]+numbers[r]>target) r--;
            if(numbers[l]+numbers[r]<target) l++;
        }
        return ans;
    }
};