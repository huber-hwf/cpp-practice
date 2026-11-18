#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int countVowelSubstrings(string word) {
        int ans=0;
        vector<int> map(26);
        bool flag=true;
        for(int i=0, j=0; i<word.size(); i++){
            char temp=word[i];
            if(temp=='a'||temp=='e'||temp=='i'||temp=='o'||temp=='u'){
                map[temp-'a']++;
                flag=true;
            }else{
                map[0]=map['e'-'a']=map['i'-'a']=map['o'-'a']=map['u'-'a']=0;
                flag=false;
                j=i+1;
            }
            int k=j;
            vector<int> t=map;
            while(k<word.size()&&flag&&map[0]&&map['e'-'a']&&map['i'-'a']&&map['o'-'a']&&map['u'-'a']){
                if(k==j){
                    ans++;
                    t[word[k++]-'a']--;
                    if(t[word[k-1]-'a']==0)
                        goto outter;
                }
                else{
                    if(t[word[k]-'a']>1){
                        ans++;
                        t[word[k++]-'a']--;
                    }else if(t[word[k]-'a']==1){
                        if(t[word[k-1]-'a']!=0) ans++;
                        goto outter;
                    }
                } 
            }
            outter:
        }
        return ans;
    }
};
int main(){
    Solution s;
    string str="cuaieuouac";
    s.countVowelSubstrings(str);
    return 0;
}
