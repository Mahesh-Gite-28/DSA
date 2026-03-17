//elements having frequency greater than n/3 times
//O(n) time complexity
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void majorityelement(vector<int>&vec)
{
    unordered_map<int,int>ht;
    for(int i=0;i<vec.size();i++)
    {
        if(ht.count(vec[i]))
        {
            ht[vec[i]]++;
        }
        else
        {
            ht[vec[i]]=1;
        }
    }

   for(pair<int,int>p:ht)
   {
        if(p.second>vec.size()/3)
        {
            cout<<p.first<<endl;
        }
   }
}
int main()
{
    vector<int>vec={1,3,2,5,1,3,1,5,1};
    majorityelement(vec);
    return 0;
}

//Learn More Optimal Version with tc O(1) striver 