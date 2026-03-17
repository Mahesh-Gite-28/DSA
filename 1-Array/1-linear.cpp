#include<iostream>
using namespace std;
int linear(int *arr,int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int arr[]={7,4,3,2,5};
    int n=sizeof(arr)/sizeof(int);
    int key;
    cout<<"enter number to find: ";
    cin>>key;
    cout<<linear(arr,n,key);
    return 0;
}