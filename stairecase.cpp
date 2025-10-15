#include<iostream>
using namespace std;

void stairecase(int mat[][4], int n, int m, int key){
    
    int r=0;
    int col=m-1;

    while(r<n && col>=0){
        int cell = mat[r][col];

        if(cell==key){
            cout<<r<<","<<col;
            break;
        }else if(cell<key){
            r++;
        }else{
            col--;
        }
    }
    if(r==n){
        cout<<"Not found";
    }

}

int main(){
    
    int mat[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};

    stairecase(mat, 3, 4, 19);

}