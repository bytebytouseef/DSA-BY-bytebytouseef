#include <iostream>
using namespace std;

int secondposition(int arr[],int n,int target){
    int last =-1;
    int start=0;
    int end=n-1;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==target){
            last=mid;
            start=mid+1;
        }
        else if(arr[mid]<target){
            start=mid+1;

        }
        else{
            end=mid-1;
        }
    }
    return last;

}

int firstposition(int arr[],int n,int target){
    int first=-1;
    int start=0;
    int end=n-1;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==target){
            first=mid;
            end=mid-1;
        }
        else if(arr[mid]<target){
            start=mid+1;

        }
        else{
            end=mid-1;
        }
    }
    return first;
}
int main()
{
    int n = 8;
    int arr[n] = {1, 2, 4, 3, 3, 8, 7, 7};
    int target;
    cout << "enter the target ";
    cin >> target;

    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (arr[j] < arr[j - 1])
            {
                swap(arr[j], arr[j - 1]);
            }
            else
            {
                break;
            }
        }
    }
    cout<<firstposition(arr,n,target)<< "  first place if target value"<<endl;
    cout<<secondposition(arr,n,target)<<"  second place of target value ";
}