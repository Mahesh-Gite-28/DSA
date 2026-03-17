//search in sorted matrix O(m*n)
#include<iostream>
using namespace std;
void brute_search(int arr[][4],int m,int n,int key)
{
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]==key){
                cout<<i<<","<<j<<endl;
            }
        }
    }
}
int main()
{
    int arr[4][4]={ {10,20,30,40},
                    {15,25,35,45},
                    {27,29,37,48},
                    {32,33,39,50}
                    };
    int m=4;
    int n=4;
    brute_search(arr,m,n,39);
    return 0;
}