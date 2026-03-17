//Deque Using STL
#include<iostream>
#include<deque>
using namespace std;
int main()
{
    deque<int>deq;
    
    deq.push_front(1);
    deq.push_front(0);
    deq.push_back(2);
    deq.push_back(3);

    //0 1 2 3

    cout<<"front: "<<deq.front()<<endl;//0
    cout<<"back: "<<deq.back()<<endl;//3

    deq.pop_front();
    deq.pop_back();

    cout<<"front: "<<deq.front()<<endl;//1
    cout<<"back: "<<deq.back()<<endl;//2
    
    return 0;
}