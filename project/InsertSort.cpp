#include<iostream>
#include<vector>
using namespace std;

void InsertSort(vector<int> &arr){
    for(int i=1; i<arr.size(); i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0&&arr[j]<key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

int main(){
    vector<int> arr={3,3,45,6,2,1,43};
    InsertSort(arr);
    for(const int num: arr){
        cout<<num<<" ";
    }
    return 0;
}