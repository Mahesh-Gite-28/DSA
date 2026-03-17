#include<iostream>
using namespace std;
int subarray(int *arr,int n)
{
    cout<<"subarrays are-->"<<endl;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            for(int k=i;k<=j;k++)
            {
                cout<<arr[k];
            }
            cout<<" ";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[]={1,2,4,6,3};
    int n=sizeof(arr)/sizeof(int);
    subarray(arr,n);
    return 0;
}