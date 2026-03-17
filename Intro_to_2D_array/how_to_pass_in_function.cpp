#include<iostream>
using namespace std;
void printArray(int arr[][3],int  row,int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<arr[i][j]<<" ";
        }
    }
}
int main(){
    int arr[4][3]={1,2,4,45,6,6,7,8,5,9,11,12};

    printArray(arr,4,3);
}