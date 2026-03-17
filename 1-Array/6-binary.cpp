//binary search
#include<iostream>
using namespace std;
int binary(int *arr,int n,int key)
{
    int low=0;
    int high=n-1;
    while(low<=high)
    {
        int min=(low+high)/2;
        if(key==arr[min])
        {
            return min;
        }
        else if(key>arr[min])
        {
            low=min+1;
        }
        else
        {
            high=min-1;
        }
    }
    return -1;
}
int main()
{
    int arr[]={4,2,1,5,3};
    int n=sizeof(arr)/sizeof(int);
    int key;
    cout<<"enter the no to find: ";
    cin>>key;
    cout<<binary(arr,n,key);
    return 0;
}