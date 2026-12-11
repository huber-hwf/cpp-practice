#include<iostream>
#include<vector>
using namespace std;

void BubbleSort(vector<int> &arr){
    int n=arr.size();
    for(int i=0; i<n-1; i++){
        bool swapped=false;
        for(int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped=true;
            }
        }
        if(!swapped) break;
    }
}

int main(){
    vector<int> arr={3,3,45,6,2,1,43};
    BubbleSort(arr);
    for(const int num: arr){
        cout<<num<<" ";
    }
    return 0;
}