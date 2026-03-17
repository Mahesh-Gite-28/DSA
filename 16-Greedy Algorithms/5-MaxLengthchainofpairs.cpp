//Max length chain of pairs
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool compare(pair<int,int>p1,pair<int,int>p2)
{
    return p1.second<p2.second;
}
int maxchain(vector<pair<int,int>>&pairs)
{
    sort(pairs.begin(),pairs.end(),compare);
    
    int currend=pairs[0].second;
    cout<<"("<<pairs[0].first<<","<<pairs[0].second<<")"<<endl;
    int count=1;

    for(int i=1;i<pairs.size();i++)
    {
        if(currend<pairs[i].first)
        {
            currend=pairs[i].second;
            cout<<"("<<pairs[i].first<<","<<pairs[i].second<<")"<<endl;
            count++;
        }
    }
    cout<<"max chain length="<<count<<endl;
    return count;
}
int main()
{
    vector<pair<int,int>>pairs;
    pairs.push_back(make_pair(5,24));
    pairs.push_back(make_pair(39,60));
    pairs.push_back(make_pair(5,28));
    pairs.push_back(make_pair(27,40));
    pairs.push_back(make_pair(50,90));

    
    cout<<maxchain(pairs);
    return 0;
}