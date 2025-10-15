#include<iostream>
using namespace std;

void search(int mat[][4], int n, int m, int key){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(mat[i][j]==key){
                cout<<i<<" row, "<<j<<" column"<<endl;
            }
        }
    }
}

int main(){
    int mat[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};

    search(mat,3,4,7);
    return 0;
}