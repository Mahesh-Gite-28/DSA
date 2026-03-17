#include<iostream>
using namespace std;
void print(char *ch,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<ch[i]<<" ";
    }
}
void insertion(char *ch,int n)
{
    for(int i=1;i<n;i++)
    {
        int previous=i-1;
        char currchar=ch[i];
        while(previous>=0 && ch[previous]>currchar)
        {
            ch[previous+1]=ch[previous];
            previous--;
        }
        ch[previous+1]=currchar;
    }
    print(ch,n);
}
int main()
{
    char ch[]={'f','b','a','e','c','d'};
    int n=sizeof(ch)/sizeof(char);
    insertion(ch,n);
    return 0;
}