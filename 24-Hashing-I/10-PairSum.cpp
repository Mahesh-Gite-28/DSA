//Pair Sum Using Hashing
//O(n) Time complexity
#include<iostream>
#include<unordered_map>
using namespace std;
void pairsum(int *arr,int n,int target)
{
    unordered_map<int,int>ht;

    for(int i=0;i<n;i++)
    {
        int a=arr[i];
        int remain=target-a;

        if(ht.count(remain))
        {
            cout<<i<<","<<ht[remain]<<endl;
            break;
        }

        ht[a]=i;
        
    }
}
int main()
{
    int arr[]={1,2,7,11,15,5,9};
    int n=sizeof(arr)/sizeof(int);
    int target=20;
    pairsum(arr,n,target);

    return 0;
}



