#include <iostream>
using namespace std;
int main()
{
    // int size=5;
    // int arr[size]={1,2,3,4,5};

    // int temp;
    // temp=arr[size-1];

    // for(int i=size-2;i>=0;i--){
    //     arr[i+1]=arr[i];
    // }
    // arr[0]=temp;
    // for(int i=0;i<5;i++){
    //     cout<<arr[i];
    // }

    int size=5;
    int arr[size]={1,2,4,4,5};
    int temp=arr[size-1];
    for(int i=size-2;i>=0;i--){
        arr[i+1]=arr[i];
    }
    arr[0]=temp;
    for(int i=0;i<size;i++){
        cout<<arr[i];
    }
}