#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for(int i=0; i<image.size(); i++){
            for(int j=0, k=image.size()-1; j<=k; j++, k--){
                if(j<k){
                    int t=image[i][j];
                    image[i][j]=image[i][k];
                    image[i][k]=t;
                    if(image[i][j]==1) image[i][j]=0;
                    else image[i][j]=1;
                }
                if(image[i][k]==1) image[i][k]=0;
                else image[i][k]=1;
            }
        }
        return image;
    }
};