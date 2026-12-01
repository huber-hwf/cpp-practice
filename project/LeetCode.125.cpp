#include<iostream>
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
        string ans;
        for(int i=0; i<s.size(); i++){
            if(s[i]<='Z'&&s[i]>='A'){
                ans+=char(32+s[i]);
            }
            if(s[i]>='0'&&s[i]<='9'){
                ans+=s[i];
            }
            if(s[i]<='z'&&s[i]>='a'){
                ans+=s[i];
            }
        }
        int l=0, r=ans.size()-1;
        while(l<r){
            if(ans[l]!=ans[r]) return false;
            l++, r--;
        }
        return true;
    }
};
int main(){
    Solution s;
    s.isPalindrome("A man, a plan, a canal: Panama");
    return 0;
}