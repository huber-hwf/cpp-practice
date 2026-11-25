#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    string reversePrefix(string s, int k) {
        int l=0, r=k-1;
        string str=s;
        while(l<r){
            int t=str[l];
            str[l++]=str[r];
            str[r--]=t;
        }
        return str;
    }
};