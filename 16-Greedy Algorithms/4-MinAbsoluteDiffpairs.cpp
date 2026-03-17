//Min Absolute Difference of pairs
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int minsumofabsdiff(vector<int>&a,vector<int>&b)
{
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    int absdiff=0;

    for(int i=0;i<a.size();i++)
    {
        absdiff+=(abs(a[i]-b[i]));
    }
    cout<<"minsum="<<absdiff<<endl;
    return absdiff;
}
int main()
{
    vector<int>a={1,4,10};
    vector<int>b={2,3,5};
    //when absolute difference came less
    //when less no pair with less no 
    //when large no pair with large no

    minsumofabsdiff(a,b);
    return 0;
}