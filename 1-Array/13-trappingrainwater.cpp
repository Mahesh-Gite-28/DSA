#include<iostream>
using namespace std;
void trapwater(int *block,int n)
{
    int leftmax[n];
    leftmax[0]=INT16_MIN;
    for(int i=1;i<n;i++)
    {
        leftmax[i]=max(leftmax[i-1],block[i-1]);
    }
    int rightmax[n];
    rightmax[n-1]=INT16_MIN;
    for(int i=n-2;i>=0;i--)
    {
        rightmax[i]=max(rightmax[i+1],block[i+1]);
    }
    int trapwater[n];
    int totaltrap=0;
    for(int i=0;i<n;i++)
    {
        int temp=min(leftmax[i],rightmax[i]);
        trapwater[i]=temp-block[i];
        if(trapwater[i]>0)
        {
            totaltrap+=trapwater[i];
        }
    }
    cout<<"total trapwater is: "<<totaltrap<<endl;
}
int main()
{
    int block[]={4,2,0,6,3,2,5};
    int n=sizeof(block)/sizeof(int);
    trapwater(block,n);
    return 0;
}