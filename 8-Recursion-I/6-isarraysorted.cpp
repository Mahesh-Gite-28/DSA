//Array sorted or not using recursion
#include<iostream>
using namespace std;
bool issorted(int *arr,int n,int i)
{
    if(i==n-1)
    {
        return true;
    }
    if(arr[i]>arr[i+1])
    {
        return false;
    }
    return issorted(arr,n,i+1);
}
int main()
{
    int arr[]={1,2,4,8,6};
    int n=sizeof(arr)/sizeof(int);
    cout<<issorted(arr,n,0);
    return 0;
}