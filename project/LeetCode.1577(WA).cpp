#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void search(vector<int> &n1, vector<int> &n2, int &ans){
    int i=0;
    int j=0, k=n2.size()-1;
    for(i; i<n1.size(); i++){
        j=0, k=n2.size()-1;
        cout<<i<<" "<<endl;
        while(j<k){
            if(n2[j]*n2[k]<n1[i]*n1[i]) j++;
            else if(n2[j]*n2[k]>n1[i]*n1[i]) k--;
            else{
                ans+=(n2[j]==n2[k])?(k-j)*(k-j+1)/2:1;
                cout<<i<<" "<<j<<" "<<k<<endl;
                j++, k--;
            }
        }
    }
}

class Solution {
public:
    int numTriplets(vector<int>& nums1, vector<int>& nums2) {
        int ans=0;
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        search(nums1, nums2, ans);
        // search(nums2, nums1, ans);
        return ans;
    }
};

int main(){
    Solution s;
    vector<int> nums1={1, 3, 2, 2};
    vector<int> nums2={1, 3, 4, 4};
    s.numTriplets(nums1, nums2);
    return 0;
}