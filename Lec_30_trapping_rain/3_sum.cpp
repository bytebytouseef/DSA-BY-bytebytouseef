#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr={1,4,6,8,10,45};
    int n=arr.size();
    int target=24;
    int ans;
    int start,end;
    bool finally=false;
    for(int i=0;i<n-2;i++){
       ans=target-arr[i];
        start=i+1;
        end=n-1;
        while(start<end){
            if(arr[start]+arr[end]==ans){
                finally=true;
                break;
            }
            else if(arr[start]+arr[end]>ans){
                end--;
            }
            else{
                start++;
            }
        }
    }
    cout<<finally;

}