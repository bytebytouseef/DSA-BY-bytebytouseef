#include<iostream>
using namespace std;
int main(){
    int arr[4][3]={1,2,3,4,5,6,7,8,9,10,11,12};

    int sum=INT16_MIN;
    int index=0;
    for(int i=0;i<4;i++){
        int totall=0;
        for(int j=0;j<3;j++){
            totall+=arr[i][j];
            if(sum<totall){
                sum=totall;
                index=i;
            }
        }
    }
    cout<<index;
}