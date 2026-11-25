#include<iostream>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        string ans=s;
        int cnt=0;
        int t=0, last;
        int i=0;
        while(s[i]!=' '&&i<s.size()){
            cnt+=s[i]=='a'||s[i]=='e'||s[i]=='o'||s[i]=='u'||s[i]=='i';
            i++;
        }
        last=i+1;
        for(int j=i+1; j<s.size(); j++){
            if(s[j-1]==' ') last=j;
            t+=s[j]=='a'||s[j]=='e'||s[j]=='o'||s[j]=='u'||s[j]=='i';
            if(s[j+1]==' '||j==s.size()-1){
                if(t==cnt){
                    for(int l=last, r=j; l<r; l++, r--)
                        swap(ans[l], ans[r]);
                }
                t=0;
            }
        }
        return ans;
    }
};