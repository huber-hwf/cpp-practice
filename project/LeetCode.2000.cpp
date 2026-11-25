#include<iostream>
using namespace std;
class Solution {
public:
    string reversePrefix(string word, char ch) {
        int index=0;
        for(index; index<word.size(); index++){
            if(word[index]==ch){
                break;
            }
        }
        if(index==word.size()) return word;
        int l=0, r=index;
        while(l<r){
            int t=word[l];
            word[l++]=word[r];
            word[r--]=t;
        }
        return word;
    }
};