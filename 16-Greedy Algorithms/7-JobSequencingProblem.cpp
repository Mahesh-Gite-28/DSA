#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class info
{
    public:

    int id;
    int deadline;
    int profit;

    info(int id,int deadline,int profit)
    {
        this->id=id;
        this->deadline=deadline;
        this->profit=profit;
    }
};
bool compare(const info &i,const info &j)
{
    return i.profit>j.profit;
}
int maxprofit(vector<int>&id,vector<int>&deadline,vector<int>&profit)
{   
    vector<info>job;
    for(int i=0;i<id.size();i++)
    {
        job.push_back(info(id[i],deadline[i],profit[i]));
    }
    //sort the job vector based on profit

    sort(job.begin(),job.end(),compare);

    //finding max deadline

    int maxdeadline=0;
    for(int i=0;i<job.size();i++)
    {
        maxdeadline=max(maxdeadline,job[i].deadline); 
    }

    //make the vector to store job id which performed to maximize profit
    vector<int>done_jobs(maxdeadline+1,-1);
    
    int total_profit=0;
    int count=0;

    for(int i=0;i<job.size();i++)
    {
        int dead=job[i].deadline;

        for(int j=dead;j>0;j--)
        {
            if(done_jobs[j]==-1)
            {
                done_jobs[j]=job[i].id;
                total_profit+=job[i].profit;
                count++;
                break;
            }
        }
    }

    cout<<"total jobs performed: "<<count<<endl;
    cout<<"job id's : ";
    for(int i=0;i<done_jobs.size();i++)
    {
        if(done_jobs[i]!=-1)
        {
            cout<<"job"<<done_jobs[i]<<" ";
        }
    }
    cout<<endl;

    cout<<"total profit: "<<total_profit<<endl;
    return total_profit;
}
int main()
{
    vector<int> id = {1, 2, 3, 4};
    vector<int> deadline = {5, 6, 7, 8}; 
    vector<int> profit = {30, 20, 50, 40};
    maxprofit(id,deadline,profit);
    return 0;
}