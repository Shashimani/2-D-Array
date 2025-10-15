#include<iostream>
using namespace std;

void binarySearch(int arr[], int n, int key, int i){
    int low=0, high =n;
    

    while(low<=high){
        int mid = (low + high)/2;

        if(key==arr[mid]){
        cout<<"("<<i<<","<<mid<<")"<<endl;
        break;
        }else if(arr[mid]>key){
        high=mid-1;
        }else{
        low = mid+1;
        }
    }
}

void searchInSortedMatrix(int mat[3][4], int n, int m, int key){
    for(int i=0; i<n; i++){
        binarySearch(mat[i], m, key, i);
    }
}

int main(){

    int mat[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    searchInSortedMatrix(mat, 3,4,12);
    return 0;


}