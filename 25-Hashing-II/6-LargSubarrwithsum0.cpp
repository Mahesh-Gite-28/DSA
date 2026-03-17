//print the subarray of largest length having sum 0
//Time Complexity-->O(n^3)
#include<iostream>
#include<vector>
using namespace std;
int printlargelength(vector<int>&vec)
{   int length=0;
    int start=-1;
    int end=-1;
    //asscessing all the endpoints of subarray
    for(int i=0;i<vec.size();i++)
    {
        for(int j=i;j<vec.size();j++)
        {
            int sum=0;
            for(int k=i;k<=j;k++)
            {
                sum+=vec[k];
            }
            if(sum==0 && j-i+1>length)
            {
                length=j-i+1;
                start=i;
                end=j;
            }
        }
    }
    if(length>0)
    {
        cout<<"subarr of largest length having sum 0: ";
        while(start<=end)
        {
            cout<<vec[start]<<" ";
            start++;
        }
        cout<<endl;
    }
    else 
    {
        cout<<"no subarr found"<<endl;
    }
    cout<<"len=" <<length;
    return length;
}
int main()
{
    vector<int>vec={15,-2,2,-8,1,7,10};
    printlargelength(vec);
    return 0;
}