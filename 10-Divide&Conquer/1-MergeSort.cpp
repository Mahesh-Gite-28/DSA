#include<iostream>
#include<vector>
using namespace std;
void merge(int *arr,int low,int high,int mid)
{
    int lst=low;
    int rst=mid+1;
    vector<int>temp;
    while(lst<=mid && rst<=high)
    {
        if(arr[lst]<=arr[rst])
        {
            temp.push_back(arr[lst++]);
        }
        if(arr[rst]<=arr[lst])
        {
            temp.push_back(arr[rst++]);
        }
    }
    while(lst<=mid)
    {
        temp.push_back(arr[lst++]);
    }
    while(rst<=high)
    {
        temp.push_back(arr[rst++]);
    }
    for(int i=low,x=0;i<=high;i++)
    {
        arr[i]=temp[x++];
    }
}
void mergesort(int *arr,int low,int high)
{
    if(low>=high)
    {
        return;
    }
    int mid=low + (high-low)/2;//avoid int overflow
    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);

    merge(arr,low,high,mid);
}
void print(int *arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int arr[]={3,2,6,4,1};
    int n=sizeof(arr)/sizeof(int);
    mergesort(arr,0,n-1);
    print(arr,n);
    return 0;
}