#include<iostream>
#include<vector>
using namespace std;
int mincurrency(vector<int>&coins,int val)
{
    vector<int>usedcoins;
    int ans=0;
    for(int i=coins.size()-1;i>=0 && val>0;i--)
    {
        if(coins[i]<=val)
        {
            int count=val/coins[i];//how much coins[i] require to complete val
            ans+=count;
            val=val%coins[i];//remainder give remaining val

            for(int j=0;j<count;j++)
            {
                usedcoins.push_back(coins[i]);
            }
        }
    }
    cout<<"used coins: ";
    for(int i=0;i<usedcoins.size();i++)
    {
        cout<<usedcoins[i]<<" ";
    }
    cout<<endl;
    cout<<"min currency="<<ans<<endl;
    return ans;
}
int main()
{
    vector<int>coins={1,2,5,10,20,50,100,500,2000};
    int val=590;
    mincurrency(coins,val);
    return 0;
}