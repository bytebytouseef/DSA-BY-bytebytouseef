#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr={2,7,11,15,27};
    int target=22;
    
    vector<int>result;
    int start=0;
    int end=arr.size()-1;
    while(start<end){
        if(arr[start]+arr[end]==target){
            result.push_back(arr[start]);
            result.push_back(arr[end]);
            break;
        }
        else if(arr[start]+arr[end]<target){
            start++;
        }
        else{
            end--;

        }
    }
    for(auto i= result.begin();i!=result.end();i++){
        cout<<*i<<" ";
    }
}