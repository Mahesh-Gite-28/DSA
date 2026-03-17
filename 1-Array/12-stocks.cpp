#include<iostream>
using namespace std;
void stock(int *prices,int n)
{
    int bestbuy[n];
    bestbuy[0]=INT16_MAX;
    for(int i=1;i<n;i++)
    {
        bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
        cout<<bestbuy[i]<<" ";
    }
    cout<<endl;
    int profit[n];
    int maxprofit=INT16_MIN;
    for(int i=0;i<n;i++)
    {
        profit[i]=prices[i]-bestbuy[i];
        cout<<profit[i]<<" ";
        maxprofit=max(maxprofit,profit[i]);
    }
    cout<<endl;
    cout<<"maximum profit is : "<<maxprofit<<endl;
}
int main()
{
    int prices[]={7,1,5,3,6,4};
    int n=sizeof(prices)/sizeof(int);
    stock(prices,n);
    return 0;
}