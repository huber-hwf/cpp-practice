#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int ans=0;
        int l=0, r=plants.size()-1;
        int capA=capacityA, capB=capacityB;
        while(l<r){
            if(capA<plants[l]){
                capA=capacityA;
                ans++;
            }
            capA-=plants[l];
            if(capB<plants[r]){
                capB=capacityB;
                ans++;
            }
            capB-=plants[r];
            l++, r--;
        }
        if(l==r&&capA<plants[l]&&capB<plants[r]) ans++;
        return ans;
    }
};