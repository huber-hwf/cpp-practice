#include<iostream>
using namespace std;
void swap(char &a, char &b){
    char t=a;
    a=b;
    b=t;
}

class Solution {
public:
    string reverseWords(string s) {
        string ans=s;
        int last=0;
        for(int i=0; i<s.size(); i++){
            if(i==s.size()-1||s[i+1]==' '){
                for(int l=last, r=i; l<r; l++, r--){
                    swap(ans[l], ans[r]);
                }
                last=i+2;
            }
        }
        return ans;
    }
};