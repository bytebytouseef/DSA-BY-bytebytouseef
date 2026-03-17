#include<iostream>
using namespace std;
int main(){
    int arr[5]={9,12,4,7,9};
    // int ans=INT8_MAX;
    // for(int i=0;i<5;i++)
    // {
    //     if(arr[i]<ans){
    //         ans=arr[i];
    //     }
    // }
    // cout<<ans<<endl;


    // cout<<sizeof(arr)/sizeof(arr[0]);

    //sum of arr

    int sum=0;
    for(int i=0;i<5;i++){
        sum+=arr[i];
    }
    cout<<sum;
}