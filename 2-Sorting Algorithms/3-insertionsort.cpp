#include<iostream>
using namespace std;
void printarr(int *arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
void insertion(int *arr,int n)
{
    for(int i=1;i<n;i++)
    {
        int currnum=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>currnum)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=currnum;
    }
    printarr(arr,n);
}
int main()
{
    int arr[]={10,-4,13,-20,16};
    int n=sizeof(arr)/sizeof(int);
    insertion(arr,n);
    return 0;
}