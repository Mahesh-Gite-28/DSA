//Find the first occurence of an element in the vector
#include<iostream>
#include<vector>
using namespace std;
int firstoccurence(vector<int>vec,int target,int i)
{
    if(i==vec.size())
    {
        return -1;
    }
    if(vec[i]==target)
    {
        return i;
    }
    return firstoccurence(vec,target,i+1);
}
int main()
{
    vector<int>vec={1,3,5,4,4,7};
    cout<<firstoccurence(vec,4,0);
    return 0;
}