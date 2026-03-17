//Search in rotated sorted array using recursion
#include<iostream>
using namespace std;
int search(int *arr,int low,int high,int target)
{
    int mid=low+((high-low)/2);
    if(low>high)
    {
        return -1;
    }
    if(arr[mid]==target)
    {
        return mid;
    }
    if(arr[low]<=arr[mid])//sorted
    {
        if(arr[low]<=target && target<arr[mid])
        {
            return search(arr,low,mid-1,target);
        }
        else
        {
            return search(arr,mid+1,high,target);
        }
    }   
    else
    {
        if(arr[mid]<target && arr[high]>=target)
        {
            return search(arr,mid+1,high,target);
        }
        else
        {
            return search(arr,low,mid-1,target);
        }
    }
}
int main()
{
    int arr[]={4,5,6,1,2,3};
    int n=sizeof(arr)/sizeof(int);
    cout<<"idx: "<<search(arr,0,n-1,3);
    return 0;
}