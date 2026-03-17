#include<iostream>
using namespace std;
int main(){
    int arr[6]={5,2,8,3,4,1};
    int ans=-1;
    for(int i=0;i<6;i++){
        if(arr[i]>ans){
            ans=arr[i];
        }
    }
    int second=-1;
    for(int i=0;i<6;i++){
        if(arr[i]!=ans&&arr[i]>second){
            second=arr[i];
        }
    }
    cout<<second; 
}