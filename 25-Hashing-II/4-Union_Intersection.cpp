//Union and Intersection
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
void printUnion(vector<int>&arr1,vector<int>&arr2)
{
    unordered_set<int>s;

    for(int el:arr1)
    {
        s.insert(el);
    }
    for(int el:arr2)
    {
        s.insert(el);
    }

    cout<<s.size()<<endl;//total no of union elements

    for(int el:s)
    {
        cout<<el<<" ";
    }
}
void printIntersection(vector<int>&arr1,vector<int>&arr2)
{
    unordered_set<int>s;

    for(int el:arr1)
    {
        s.insert(el);
    }

    for(int i=0;i<arr2.size();i++)
    {
        if(s.find(arr2[i])!=s.end())
        {
            cout<<arr2[i]<<" ";
            s.erase(arr2[i]);
        }
    }
}
int main()
{
    vector<int>arr1={7,3,9};
    vector<int>arr2={6,3,9,2,9,4};
    //printUnion(arr1,arr2);
    printIntersection(arr1,arr2);
    return 0;
}