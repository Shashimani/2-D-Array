#include<iostream>
using namespace std;

int main(){
    int mat[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};

    cout<<mat+1<<"\n"<<mat[0]+1<<"\n"<<&mat[0][0]+1;
}