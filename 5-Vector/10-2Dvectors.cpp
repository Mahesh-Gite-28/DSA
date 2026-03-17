#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<vector<int>>matrix;
    matrix={{1,2,3},{4,5},{7}};//storing vectors in matrix

    for(int i=0;i<matrix.size();i++)//iterating on matrix
    {
        for(int j=0;j<matrix[i].size();j++)//iterating on each vectors
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}