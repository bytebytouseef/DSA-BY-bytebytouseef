#include <iostream>
using namespace std;
int main()
{
    int n = 8;
    int arr[n] = {3, 4, -2, 5, 8, 20, -10, 8};
    for(int i=0;i<n-1;i++){
        int sum1=0;
        int sum2=0;
        for(int j=0;j<=i;j++){
            sum1+=arr[j];
        }
        for(int j=i+1;j<n;j++){
            sum2+=arr[j];
        }
        if(sum1==sum2){
            cout<<"found";
            return 0;
        }
        
    }
    cout<<"not found";
    
}