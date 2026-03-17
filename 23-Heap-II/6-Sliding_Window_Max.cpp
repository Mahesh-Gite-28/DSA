//sliding window max
#include<iostream>
#include<vector>
using namespace std;
void slidewindow(vector<int>&vec,int k)
{
    vector<int>solution;
    for(int i=0;i<vec.size()-k+1;i++)
    {
        int maxnum=0;
        for(int j=i;j<k+i;j++)
        {
            maxnum=max(maxnum,vec[j]);
        }
        solution.push_back(maxnum);
    }   

    for(int i=0;i<solution.size();i++)
    {
        cout<<solution[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    vector<int>vec={1,3,-1,-3,5,3,6,7};
    slidewindow(vec,3);
    return 0;
}