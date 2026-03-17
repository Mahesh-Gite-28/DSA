#include<iostream>
#include<vector>
using namespace std;
vector<int>pairsum(vector<int>vec,int target)
{
  int st=0;
  int end=vec.size()-1;
  vector<int>ans;
  int sum=0;
  while(st<end)
  {
    sum=vec[st]+vec[end];
    if(sum==target)
    {
      ans.push_back(st);
      ans.push_back(end);
      return ans;
    }
    else if(sum>target)
    {
      end--;
    }
    else
    {
      st++;
    }
  }
}
int  main()
{
  vector<int>vec;
  vec={1,7,6,2};
  int target=9;
  vector<int>answer=pairsum(vec,target);
  cout<<answer[0]<<","<<answer[1]<<endl;
  return 0;
}