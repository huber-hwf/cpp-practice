#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> getStrongest(vector<int>& arr, int k) {
        vector<int> ans(k);
        sort(arr.begin(), arr.end());
        int mid=arr[(arr.size()-1)/2];
        int l=0, r=arr.size()-1;
        for(int i=0; i<k; i++){
            int x, y;
            if(l<=r){
                x=abs(arr[l]-mid);
                y=abs(arr[r]-mid);
            }
            if(x>y){
                ans[i]=arr[l];
                l++;
            }else if(x==y){
                bool flag = arr[l]>arr[r];
                ans[i]=flag?arr[l]:arr[r];
                flag?l++:r--;
            }else{
                ans[i]=arr[r];
                r--;
            }
        }
        return ans;
    }
};