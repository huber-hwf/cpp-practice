#include<iostream>
#include<vector>
using namespace std;
void swap(char &a, char &b){
    char ch=a;
    a=b;
    b=ch;
}
class Solution {
public:
    string reverseByType(string s) {
        int l1=-1, l2=-1, r1=s.size(), r2=s.size();
        while(l1<r1){
            do l1++; while(l1<r1&&s[l1]>='a'&&s[l1]<='z');
            do r1--; while(l1<r1&&s[r1]>='a'&&s[r1]<='z');
            if(l1<r1) swap(s[l1], s[r1]);
        }
        while(l2<r2){
            do l2++; while(l2<r2&&s[l2]<'a'||s[l2]>'z');
            do r2--; while(l2<r2&&s[r2]<'a'||s[r2]>'z');
            if(l2<r2) swap(s[l2], s[r2]);
        }
        return s;
    }
};