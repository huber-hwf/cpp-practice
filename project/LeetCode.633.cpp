#include<iostream>
using namespace std;
class Solution {
public:
    bool judgeSquareSum(int c) {
        for(int a=0; a*a<=c/2; a++){
            int b=sqrt(c-a*a);
            if(a*a+b*b==c) return true;
        }
        return false;
    }
public:
    bool judgeSquareSum1(int c) {
        int a=0, b=sqrt(c);
        while(a<=b){
            if(a*a==c-b*b){
                return true;
            }
            if(a*a<c-b*b){
                a++;
            }else{
                b--;
            }
        }
        return false;
    }
};