#include<iostream>
using namespace std;
void funct(int a[],int n){
    for(int i=0;i<n;i++){
        cout<<a[i];
    }
}
int main(){
    int arr[5]={1,2,4,5,3};
    funct(arr,5);
}