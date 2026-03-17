#include<iostream>
using namespace std;
void staircase(int arr[][4],int rows,int cols,int key)
{
    int j=0;
    int k=rows-1;
    while(k>=0 && j<cols)
    {
        int cell=arr[k][j];
        if(cell==key)
        {
            cout<<key<<" is present at "<<rows-1<<","<<j<<endl;
            return;
        }
        else if(cell<key)
        {
            j++;
        }
        else{
            k--;
        }
    }
    
}
int main()
{
    int arr[4][4]={{10,20,30,40},
                {15,25,35,45},
                {27,29,37,48},
                {32,33,39,50}};
    int rows=4;
    int cols=4;
    staircase(arr,rows,cols,50);
    return 0;
}