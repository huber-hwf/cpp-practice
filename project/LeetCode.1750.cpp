#include<iostream>
using namespace std;
class Solution {
public:
    int minimumLength(string s) {
        int l=0, r=s.size()-1;
        int remove=0;
        while(l<r&&s[l]==s[r]){
            remove+=2;
            while(l+1<r&&s[l]==s[l+1]){
                l++;
                remove++;
            }
            while(l+1<r&&s[r]==s[r-1]){
                r--;
                remove++;
            }
            l++, r--;
        }
        if(l==r) return 1;
        return s.size()-remove;
    }
};