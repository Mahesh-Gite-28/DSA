//Nearby Cars
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Car
{
    public:

    int idx;
    int distsqr;

    Car(int idx,int distsqr)
    {
        this->idx=idx;
        this->distsqr=distsqr;
    }

    bool operator < (const Car &obj)const
    {
        return this->distsqr > obj.distsqr;
    }
};
void NeabyCars(vector<pair<int,int>>pos,int k)
{
    vector<Car>cars;

    for(int i=0;i<pos.size();i++)
    {
        int dist=(pos[i].first*pos[i].first)+(pos[i].second*pos[i].second);
        cars.push_back(Car(i,dist));
    }
    
    priority_queue<Car>pq(cars.begin(),cars.end());//shortcut

    for(int i=0;i<k;i++)
    {
        cout<<"Car "<<pq.top().idx<<endl;
        pq.pop();
    }

}
int main()
{
    vector<pair<int,int>>pos;
    pos.push_back(make_pair(3,3));
    pos.emplace_back(5,-1);
    pos.emplace_back(-2,4);
    NeabyCars(pos,2);
    return 0;
}