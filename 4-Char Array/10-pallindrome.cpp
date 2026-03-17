//Time Complexity-->O(n)
#include<iostream>
#include<cstring>
using namespace std;
void ispallindrome(char word[],int n)
{
    int start=0;
    int end=n-1;

    while(start<end)
    {
        if(word[start]!=word[end])
        {
            cout<<"not valid pallindrome"<<endl;
            return;
        }
        start++;
        end--;
    }
    cout<<"valid pallindrome"<<endl;
    return;
}
int main()
{
    char word[]="racecar";
    ispallindrome(word,strlen(word));
    return 0;
}