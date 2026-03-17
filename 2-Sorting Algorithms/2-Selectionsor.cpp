#include<iostream>
using namespace std;
void printarr(int *arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
void selection(int *arr,int n)
{
    for(int i=0;i<n-1;i++)
    {
        int mindex=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[mindex]>arr[j])
            {
                mindex=j;
            }
        }
        swap(arr[i],arr[mindex]);
    }
    printarr(arr,n);
}
int main()
{
    int arr[]={5,2,3,1,6};
    int n=sizeof(arr)/sizeof(int);
    selection(arr,n);
    return 0;
}