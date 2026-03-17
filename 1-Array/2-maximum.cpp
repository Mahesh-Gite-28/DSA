#include<iostream>
using namespace std;
void maximum(int *arr,int n)
{
    int max=arr[0];
    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    cout<<max<<endl;
}
int main()
{
    int arr[]={1,2,32,4,5};
    int n=sizeof(arr)/sizeof(int);
    maximum(arr,n);
    return 0;
}