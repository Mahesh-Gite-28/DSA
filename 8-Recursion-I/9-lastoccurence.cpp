#include<iostream>
#include<vector>
using namespace std;
int lastoccurence(vector<int>vec,int target,int i)
{
    if(i==vec.size())
    {
        return -1;
    }
    int idx=lastoccurence(vec,target,i+1);
    if(idx==-1 && vec[i]==target)
    {
        return i;
    }
    return idx;
}
int main()
{
    vector<int>vec={1,2,3,3,3,5,4};
    cout<<lastoccurence(vec,3,0);
    return 0;
}