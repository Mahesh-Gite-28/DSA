//Weakest Soldier 
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
//have to find the weakest row --?
//1)less soldier
//2)less row idx
class Weak
{
    public:
    int sol_count;
    int idx;

    Weak(int sol_count,int idx)
    {
        this->sol_count=sol_count;
        this->idx=idx;
    }

    bool operator <(const Weak &obj)const
    {
        //if the sol_count is same then use idx
        if(this->sol_count==obj.sol_count)
        {
            return this->idx > obj.idx;
        }
        return this->sol_count > obj.sol_count;
    }

};
void weaksoldier(vector<vector<int>>&matrix,int k)
{
    priority_queue<Weak>pq;

    for(int i=0;i<matrix.size();i++)
    {
        int sol_count=0;
        for(int j=0;j<matrix[i].size();j++)
        {
            if(matrix[i][j]==1)
            {
                sol_count+=1;
            }
        }
        pq.push(Weak(sol_count,i));
    }

    for(int i=0;i<k;i++)
    {
        cout<<"Row"<<pq.top().idx<<endl;
        pq.pop();
    }
}
int main()
{
    vector<vector<int>>matrix={{1,0,0,0},
                               {0,0,0,0},
                               {1,1,1,1},
                                {1,0,0,0},
                                {1,0,0,0}};
    weaksoldier(matrix,4);
    return 0;
}