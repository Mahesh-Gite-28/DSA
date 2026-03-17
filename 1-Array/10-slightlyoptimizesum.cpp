//slightly optimize brute force approach O(n^2)
#include<iostream>
using namespace std;
void maxsubarrsum(int *arr,int n)
{
    int maxsum=INT16_MIN;
    for(int i=0;i<n;i++)
    {
        int currsum=0;
        for(int j=i;j<n;j++)
        {
            currsum+=arr[j];
            cout<<currsum<<" ";
            maxsum=max(currsum,maxsum);
        }
    cout<<endl;
    }
    cout<<"maxsum is "<<maxsum<<endl;
}
int main()
{
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    maxsubarrsum(arr,n);
    return 0;
}