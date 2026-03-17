//Time Complexity( O(n/2) --> O(n) )
#include<iostream>
#include<cstring>
using namespace std;
void reverse(char word[],int n)
{
    int start=0;
    int end=n-1;

    while(start<end)
    {
        swap(word[start++],word[end--]);
    }

    cout<<word<<endl;
}
int main()
{
    char word[]="mahesh";
    reverse(word,strlen(word));
    return 0;
}