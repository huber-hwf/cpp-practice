#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        vector<vector<int>> ans=grid;
        for(int i=y; i<y+k; i++){
            for(int j=x, z=x+k-1; j<z; j++, z--){
                int t=ans[j][i];
                ans[j][i]=ans[z][i];
                ans[z][i]=t;
            }
        }
        return ans;
    }
};