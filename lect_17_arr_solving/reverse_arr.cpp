#include<iostream>
using namespace std;
int main(){
    int arr[5]={3,2,7,8,9};
    int i=0,j=4;
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    cout<<arr[0];
}