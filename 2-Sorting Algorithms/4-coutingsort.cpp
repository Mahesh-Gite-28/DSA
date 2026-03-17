#include<iostream>
using namespace std;
void printarr(int *arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
void countingsort(int *arr,int n)
{
    int maximum=INT16_MIN;
    int minimum=INT16_MAX;
    for(int i=0;i<n;i++)
    {
        minimum=min(minimum,arr[i]);
        maximum=max(maximum,arr[i]);
    }
    int freq[maximum+1]={0};
    for(int i=0;i<n;i++)
    {
        freq[arr[i]]++;
    }
    for(int i=minimum,j=0; i<=maximum;i++)
    {
        while(freq[i]>0 )
        {
            arr[j++]=i;
            freq[i]--;
        }
    }
    printarr(arr,n);
}
int main()
{
    int arr[]={1,4,1,3,2,4,3,7};
    int n=sizeof(arr)/sizeof(int);
    countingsort(arr,n);
    return 0;
}