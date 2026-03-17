#include<iostream>
using namespace std;
int main(){
    int target=5;
    int arr[7]={1,2,3,8,10,14,16};
    int start=0;
    int end=6;
    int ans;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==target){
            ans=mid;
        }
        else if(arr[mid]<target){
            start=mid+1;
        }
        else{
            ans=mid;
            end=mid-1;
        }

    }
    cout<<ans;
}