#include<iostream>
#include<vector>
using namespace std;
void heapify(int i,vector<int>&arr,int n)
{
    int l=(2*i)+1;
    int r=(2*i)+2;

    int maxidx=i;

    if(l<n && arr[l]>arr[maxidx])
    {
        maxidx=l;
    }

    if(r<n && arr[r]>arr[maxidx])
    {
        maxidx=r;
    }

    if(maxidx!=i)
    {
        swap(arr[maxidx],arr[i]);
        heapify(maxidx,arr,n);
    }
}
void heapsort(vector<int>&arr)
{
    int n=arr.size();

    //converting into the maxheap
    for(int i=(n/2)-1;i>=0;i--)//not taking the leaf nodes
    {
        heapify(i,arr,n);
    }

    //converting the max heap into ascending order
    for(int i=n-1;i>=0;i--)
    {
        swap(arr[0],arr[i]);
        heapify(0,arr,i);//reseved the swapped last digit
    }
}
int main()
{
    vector<int>arr={5,3,6,1,4,2};
    heapsort(arr);
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }   
    return 0;
}