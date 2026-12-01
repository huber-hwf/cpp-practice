#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
      int sum=accumulate(cardPoints.begin(), cardPoints.end(), 0);
      int ans=sum;
      int len=cardPoints.size()-k;
      if(len==0) return sum;
      int temp=0;
      for(int i=0, j=0; i<cardPoints.size(); i++){
        temp+=cardPoints[i];
        if(i-j+1==len){
            ans=temp<ans?temp:ans;
            temp-=cardPoints[j++];
        }
      }
      return sum-ans;
    }
};