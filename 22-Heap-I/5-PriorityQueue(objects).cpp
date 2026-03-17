//Priority Queue for objects
#include<iostream>
#include<queue>
using namespace std;
class student
{
    public:

    string name;
    int marks;

    student(string name,int marks)
    {
        this->name=name;
        this->marks=marks;
    }

    bool operator < (const student &obj)const
    {
        return this->marks < obj.marks;
    }
};
int main()
{
    priority_queue<student>pq;
    
    pq.push(student("mahesh",99));
    pq.push(student("ritesh",98));
    pq.push(student("siddhesh",96));
    pq.push(student("avinash",95));


    while (!pq.empty())
    {
        cout<<"Top = "<<pq.top().name<<","<<pq.top().marks<<endl;
        pq.pop();
    }
    
    return 0;
}