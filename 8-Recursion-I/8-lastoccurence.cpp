//find last occurence of an element in vector(My code)
#include<iostream>
#include<vector>
using namespace std;
int occurence(vector<int>vec,int target,int i)
{
    if(i==-1)
    {
        return -1;
    }
    if(vec[i]==target)
    {
        return i;
    }
    return occurence(vec,target,i-1);
}
int main()
{
    vector<int>vec={1,3,8,3,8};
    cout<<occurence(vec,3,vec.size()-1);
    return 0;
}