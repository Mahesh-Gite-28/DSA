#include<iostream>
using namespace std;
void manimum(int *arr,int n)
{
    int min=arr[0];
    for(int i=0;i<n;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    cout<<min<<endl;
}
int main()
{
    int arr[]={1,2,32,4,0,5};
    int n=sizeof(arr)/sizeof(int);
    manimum(arr,n);
    return 0;
}