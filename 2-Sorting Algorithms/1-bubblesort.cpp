#include<iostream>
using namespace std;
void printarr(int *arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
void bubblesort(int *arr,int n)
{
    int flag;
    for(int i=0;i<n-1;i++)//n-1 passes
    {
        flag=0;
        for(int j=0;j<n-i-1;j++)//no of comparison for each pass
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                flag=1;
            }
        }
        if(flag==0)
            {
                cout<<"already sorted"<<endl;
                return;
            }
    }
   
   printarr(arr,n);
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    bubblesort(arr,n);
    return 0;
}