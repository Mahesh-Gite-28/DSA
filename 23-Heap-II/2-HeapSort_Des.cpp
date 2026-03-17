//for Desceding Order
#include<iostream>
#include<vector>
using namespace std;
void heapify(int i,vector<int>&arr,int n)
{
    int l=(2*i)+1;
    int r=(2*i)+2;

    int mindex=i;

    if(l<n && arr[l]<arr[mindex])
    {
        mindex=l;
    }

    if(r<n && arr[r]<arr[mindex])
    {
        mindex=r;
    }

    if(mindex!=i)
    {
        swap(arr[mindex],arr[i]);
        heapify(mindex,arr,n);
    }
}

void heapsort(vector<int>&arr)
{
    int n=arr.size();

    //step1-converting into the minheap
    for(int i=(n/2)-1;i>=0;i--)
    {
        heapify(i,arr,n);
    }

    //step2-Converting into the descending order

    for(int i=n-1;i>=0;i--)
    {
        swap(arr[0],arr[i]);
        heapify(0,arr,i);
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