#include<iostream>
using namespace std;
class Solution {
public:
    string makeSmallestPalindrome(string s) {
        string ans=s;
        int l=0, r=s.size()-1;
        while(l<r){
            if(s[l]!=s[r]){
                if(ans[l]>ans[r]) ans[l]=ans[r];
                else ans[r]=ans[l];
            }
            l++, r--;
        }
        return ans;
    }
};