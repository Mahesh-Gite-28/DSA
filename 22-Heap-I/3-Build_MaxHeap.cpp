//Building Max Heap
#include<iostream>
#include<vector>
using namespace std;
class Heap
{
    vector<int>vec;

    public:

    void push(int val)//--->O(1)+O(logn)=O(logn)
    {
        //insert in the heap--->O(1)

        vec.push_back(val);

        //fix the heap---->O(logn)

        int childidx=vec.size()-1;
        int paridx=childidx-1/2;

        while(vec[childidx]>vec[paridx] && paridx>=0)
        {
            swap(vec[childidx],vec[paridx]);

            childidx=paridx;
            paridx=childidx-1/2;
        }
    }

    void heapify(int i)
    {
        if(i>=vec.size())
        {
            return;
        }
        
        int l=2*i +1;
        int r=2*i +2;

        int maxidx=i;

        if(l<vec.size() && vec[l]>vec[maxidx])
        {
            maxidx=l;
        }

        if(r<vec.size() && vec[r]>vec[maxidx])
        {
            maxidx=r;
        }

        if(maxidx!=i)
        {
            swap(i,maxidx);
            heapify(maxidx);
        }
    }

    void pop()
    {
        //step1
        swap(vec[0],vec[vec.size()-1]);

        //step2
        vec.pop_back();

        //step3:(fix the heap)
        heapify(0);
    }

    int top()//O(1)
    {
        return vec[0];//highest priority max element(max heap)
    }

    bool isempty()//O(1)
    {
        return vec.size()==0;
    }   

};
int main()
{
    Heap heap;
    heap.push(10);
    heap.push(11);
    heap.push(45);
    heap.push(3);
    heap.push(1);

    cout<<"top : "<<heap.top()<<endl;
    return 0;
}