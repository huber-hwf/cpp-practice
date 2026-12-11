#include<iostream>
#include<vector>
using namespace std;

void SelectSort(vector<int> &arr){
    int n=arr.size();
    for(int i=0; i<n-1; i++){
        int maxIdx=i;
        for(int j=i+1; j<n; j++){
            if(arr[maxIdx]<arr[j])
                maxIdx=j;
        }
        swap(arr[i], arr[maxIdx]);
    }
}

int main(){
    vector<int> arr={4,3,5,6,2,1};
    SelectSort(arr);
    for(const auto& num: arr){
        cout<<num<<" ";
    }
    return 0;
}