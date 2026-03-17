//Pair Sum by two pointer approach
//Time Complexity-->O(n*logn)
#include<iostream>
#include<algorithm>
using namespace std;
void pairsum(int *arr,int n,int target)
{
    //creating the new array to keep the indexes
    pair<int,int>newarr[n];
    for(int i=0;i<n;i++)
    {
        newarr[i]={arr[i],i};
    }

    //sort the new array
    sort(newarr,newarr+n);

    //Two Pointer approach
    int left=0;
    int right=n-1;

    while(left<right)
    {
        int sum=newarr[left].first + newarr[right].first;

        if(sum==target)
        {
            cout<<newarr[left].second<<","<<newarr[right].second<<endl;
            return;
        }
        else if(sum>target)
        {
            right--;
        }
        else
        {
            left++;
        }
    }

}
int main()
{
    int arr[]={1,2,7,11,15,5,9};
    int n=sizeof(arr)/sizeof(int);
    pairsum(arr,n,9);
    return 0;
}