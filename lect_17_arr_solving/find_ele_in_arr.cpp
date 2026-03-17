#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,3,6,2,7};
    int num,index=-1;
    cout<<"enter number you want to seARCH ";
    cin>>num;
    for(int i=0;i<5;i++){
        if(arr[i]==num){
            index=i;
        }
    }
    cout<<index;
    
}