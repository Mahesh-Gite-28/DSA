#include<iostream>
using namespace std;
int main()
{
    int mat[4][4]={{1,2,3,4},
                 {5,6,7,8},
                 {9,10,11,12},
                 {13,14,15,16}};
    cout<<mat<<"="<<&mat[0][0]<<endl;//pointing at first row
    cout<<(mat+1)<<"="<<&(mat[1][0])<<endl;//pointing at second row
    cout<<(mat+2)<<"="<<&(mat[2][0])<<endl;//pointing at the third row
    return 0;
}
