#include<iostream>
using namespace std;
int main(){
    int target=80;
    int start=0;
    int end=target-1;
    int ans;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(mid*mid==target){
            ans=mid;
            break;

        }
        else if(mid*mid<target){
            ans=mid;
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    cout<<"approximation sqrt of target value "<<ans;
}