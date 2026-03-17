#include<iostream>
using namespace std;
void pairsum(int *arr,int n,int target)
{
    for(int i=0;i<n;i++)
    {
        int remain=target-arr[i];
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]==remain)
            {
                cout<<i<<","<<j<<" ";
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