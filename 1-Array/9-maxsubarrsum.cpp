//Brute force approach O(n^3)
#include<iostream>
using namespace std;
void maxsubarr(int *arr,int n)
{
    int maxsum=INT16_MIN;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            int sum=0;
            for(int k=i;k<=j;k++)
            {
                sum+=arr[k];
            }
            maxsum=max(maxsum,sum);
            cout<<sum<<" ";
        }
        cout<<endl;
    }
    cout<<"maxsum is "<<maxsum<<endl;
}
int main()
{
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    maxsubarr(arr,n);
    return 0;
}