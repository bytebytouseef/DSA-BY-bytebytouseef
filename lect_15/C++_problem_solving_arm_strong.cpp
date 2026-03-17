#include<iostream>
using namespace std;
int counter(int num){
    int count=0;
    while(num){
        count++;
        num/=10;
    }
    return count;
}

int power(int rem,int digit){
    int res=1;
    while(digit>0){
        res*=rem;
        digit--;
    }
    return res;
}
bool armstrong(int num, int digit){
    int rem,ans=0,n;
    n=num;
    while(n){
        rem=n%10;
        n/=10;
        ans=ans+power(rem,digit);
    }
    if(ans==num){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int num;
    cout<<"enter number";
    cin>>num;
    int digit=counter(num);
    cout<<armstrong(num,digit);
    
}