#include<iostream>
using namespace std;
void swap(char &a, char &b){
    char t=a;
    a=b;
    b=t;
}
class Solution {
public:
    string reverseOnlyLetters(string s) {
        string ans=s;
        int l=0, r=s.size()-1;
        while(l<r){
            while(l<r&&((s[l]<'a'&&s[l]>'Z')||s[l]>'z'||s[l]<'A')) l++;
            while(l<r&&((s[r]<'a'&&s[r]>'Z')||s[r]>'z'||s[r]<'A')) r--;
            if(l<r) swap(ans[l], ans[r]);
            l++, r--;
        }
        return ans;
    }
};