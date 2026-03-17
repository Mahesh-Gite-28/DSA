//accesing the Array elements using pointers
#include<iostream>
using namespace std;
int print(int *arr,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<*(arr+i)<<" ";
    }
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    
    print(arr,n);
    return 0;
}
//the joker