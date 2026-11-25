#include<iostream>
using namespace std;

void swap(char &a, char &b){
    char t=a;
    a=b;
    b=t;
}

bool isvowel(char ch){
    return ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U';
}

class Solution {
public:
    string reverseVowels(string s) {
        string ans=s;
        int l=0, r=s.size()-1;
        while(l<r){
            while(l<r&&!isvowel(s[l])) l++;
            while(l<r&&!isvowel(s[r])) r--;
            if(l<r) swap(ans[r--], ans[l++]);
        }
        return ans;
    }
};