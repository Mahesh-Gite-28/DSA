#include<iostream>
using namespace std;
int partition(int *arr,int low,int high)
{
    int i=low-1;
    int pivot=arr[high];
    for(int j=low;j<high;j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }
    i++;
    swap(arr[i],arr[high]);
    return i;
}
void quicksort(int *arr,int low,int high)
{
    if(low>=high)
    {
        return;
    }
    int pivotidx=partition(arr,low,high);
    quicksort(arr,low,pivotidx-1);
    quicksort(arr,pivotidx+1,high);
}
void print(int*arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int arr[]={2,3,2,7,3};
    int n=sizeof(arr)/sizeof(int);
    quicksort(arr,0,n-1);
    print(arr,n);
    return 0;
}