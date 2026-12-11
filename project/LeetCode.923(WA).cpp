#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    int threeSumMulti(vector<int>& arr, int target) {
        const long long Mod=1e9+7;
        long long ans=0;
        sort(arr.begin(), arr.end());
        int k=arr.size()-1;
        while(k>1){
            int t=1;
            while(k>2&&arr[k]==arr[k-1]){
                t++;
                k--;
            }
            int c=arr[k];
            if(c>target) continue;
            int i=0, j=k-1;
            int t1=1, t2=1;
            while(i<j){
                int sum=arr[i]+arr[j];
                if(i>0&&arr[i]!=arr[i-1]) t1=1;
                if(j<k-1&&arr[j]!=arr[j+1]) t2=1;
                while(i<j&&arr[i]==arr[i+1]){
                    cout<<i<<"$"<<" ";
                    i++; t1++;
                }
                while(i<j&&arr[j]==arr[j-1]){
                    j--; t2++;
                }
                if(sum+c>target){
                    j--;
                }else if(sum+c<target){
                    i++;
                }else{
                    cout<<t1<<":"<<i<<" "<<t2<<":"<<j<<" "<<t<<":"<<k<<endl;
                    if(arr[i]!=arr[j]) ans+=t*t2*t1;
                    else ans+=t1*(t1-1)/2*t;
                    i++;
                    j--;
                }
            }
            k--;
        }
        return ans%Mod;
    }
};

int main(){
    Solution s;
    vector<int> arr={1,1,2,2,3,3,4,4,5,5};
    s.threeSumMulti(arr, 8);
    return 0;
}