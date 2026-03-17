#include<iostream>
using namespace std;

int main(){

    int row=4;
    int col=4;

    int arr[4][4]={1,2,3,4,
                   5,6,7,8,
                   9,10,11,12,
                   13,14,15,16};

    int first_diagnol_sum=0;
    int second_diagnol_sum=0;

    int i=0;

    // first diagonal
    while(i<row){
        first_diagnol_sum += arr[i][i];
        i++;
    }

    i=0;              // reset i
    int j=col-1;

    // second diagonal
    while(i<row){
        second_diagnol_sum += arr[i][j];
        i++;
        j--;
    }

    cout<<"First diagonal sum is "<<first_diagnol_sum<<endl;
    cout<<"Second diagonal sum is "<<second_diagnol_sum<<endl;
}