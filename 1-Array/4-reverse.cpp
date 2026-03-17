//reverse the array using extra space
#include<iostream>
using namespace std;
void reverse(int *arr,int n)
{
    int rev[n];//extra space
    for(int i=0;i<n;i++)
    {
        int j=n-i-1;
        rev[i]=arr[j];
    }
    for(int i=0;i<n;i++)
    {
        arr[i]=rev[i];
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int arr[]={1,2,3,4,5,6};
    int n=sizeof(arr)/sizeof(int);
    reverse(arr,n);
    return 0;
}