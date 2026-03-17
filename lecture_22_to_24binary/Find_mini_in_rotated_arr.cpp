#include<iostream>
using namespace std;
int main(){
    int arr[6]={4,6,8,10,1,2};
    int ans=arr[0];
    int start=0;
    int end=5;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[0]<=arr[mid]){
            start=mid+1;

        }
        else{
            ans=mid;
            end=mid-1;
        }
    }
    cout<<ans;
}