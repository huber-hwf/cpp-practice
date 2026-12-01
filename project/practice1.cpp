#include<iostream>
#include<iomanip>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;

void show_statistic(vector<int> &grade){
    int sum=accumulate(grade.begin(), grade.end(), 0);
    int av=sum*1.0/grade.size();
    sort(grade.begin(), grade.end());
    int t1=lower_bound(grade.begin(), grade.end(), 60)-grade.begin();
    int t2=lower_bound(grade.begin(), grade.end(), av)-grade.begin();
    cout<<"平均分： "<<fixed<<setprecision(2)<<av<<"\n"<<"最高分："<<grade[grade.size()-1]<<"\n"
    <<"最低分；"<<grade[0]<<"\n"<<"及格人数；"<<grade.size()-t1<<"\n"<<"高于平均分人数；"
    <<grade.size()-t2-(t2==av)?1:0;
}