#include<iostream>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        string ans;
        int last=s.size();
        bool flag=false;
        for(int i=s.size()-1; i>=0; ){
            while(i>=0&&s[i]==' '){
                i--;
            }
            last=i;
            if(flag&&i>=0) ans+=' ';
            while(i>=0&&s[i]!=' ') i--;
            for(int j=i+1; j<=last; j++){
                ans+=s[j];
                flag=true;
            }
        }
        return ans;
    }
};