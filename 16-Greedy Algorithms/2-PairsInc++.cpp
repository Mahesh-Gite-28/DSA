//Pairs in c++
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool compare(pair<int,int>p1,pair<int,int>p2)
{
    return p1.second<p2.second;//ascending order of end time
    //return p1.second>p2.second;//descending order of end time
    //return p1.first<p2.first//ascending order of start time
    //return p1.fist>p1.fist//descending order of start time
}
int main()
{
    vector<int>start={0,1,2};
    vector<int>end={9,2,4};//sort on basis of end

    vector<pair<int,int>>act={3,make_pair(0,0)};//act={{0,0},{0,0},{0,0}}

    for(int i=0;i<act.size();i++)
    {
        act[i]=make_pair(start[i],end[i]);
    }
    for(int i=0;i<act.size();i++)
    {
        cout<<act[i].first<<","<<act[i].second<<endl;
    }

    sort(act.begin(),act.end(),compare);

    cout<<"--------sorted---------"<<endl;
    for(int i=0;i<act.size();i++)
    {
        cout<<act[i].first<<","<<act[i].second<<endl;
    }
    return 0;
}