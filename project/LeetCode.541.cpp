#include<iostream>
using namespace std;
void swap(char &a, char &b){
    char t=a;
    a=b;
    b=t;
}
class Solution {
public:
    string reverseStr(string s, int k) {
        string ans=s;
        int i;
        for(i=2*k; i<=s.size(); i+=2*k){
            for(int j=i-k, z=i-2*k+1; j>z; j--, z++){
                swap(ans[j-1], ans[z-1]);
            }
        }
        int d=s.size()%(2*k);
        int l=s.size()-d+1, r=(d>k)?l+k-1:l+d-1;
        for(; l<r; l++, r--){
            swap(ans[l-1], ans[r-1]);
        }
        return ans;
    }
};