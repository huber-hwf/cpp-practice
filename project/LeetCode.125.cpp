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
            if(s[i]<='z'&&s[i]>='a'){
                ans+=s[i];
            }
        }
        cout<<ans;
        int l=0, r=ans.size()-1;
        while(l<r){
            cout<<l<<" "<<r<<endl;
            if(s[l]!=s[r]) return false;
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