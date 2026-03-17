//Amazon and Google
#include<iostream>
using namespace std;
void countsetbits(int num)
{
    int count=0;
    while(num>0)
    {
        int lastdigit=num&1;
        count+=lastdigit;
        num=num>>1;
    }
    cout<<"Total set bits : "<<count<<endl;
}
int main()
{
    countsetbits(7);
    return 0;
}