//Brute Force Approach-->O(n^2)
#include<iostream>
using namespace std;
void pairsum(int *arr,int n,int target)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                continue;
            }
            else if(arr[i]+arr[j]==target)
            {
                cout<<i<<","<<j<<endl;
                return;
            }
        }
    }
}
int main()
{
    int arr[]={1,2,7,11,15,5,9};
    int n=sizeof(arr)/sizeof(int);
    pairsum(arr,n,9);
    return 0;
}