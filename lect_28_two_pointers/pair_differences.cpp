#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr={2,3,5,10,50,80};
    vector<int>result;
    int target=45;
    int start=0;
    int end=1;
    while(start<end){
        if(arr[end]-arr[start]==target){
            result.push_back(arr[start]);
            result.push_back(arr[end]);
            break;
        }
        else if(arr[end]-arr[start]<target){
            end++;
        }
        else{
            start++;
        }
    }
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
  }
}