#include <iostream>
using namespace std;
int main()
{
    int arr[] = {12, 34, 67, 90};

    // start=max of array;
    int start = 90;
    int end = 0;
    int mid;
    int ans;
    int student=2;
    for (int i = 0; i < 4; i++)
    {
        end += arr[i];
        
    }
    
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        int pages = 0;
        int count = 1;
        for (int i = 0; i < 4; i++)
        {
            pages += arr[i];
            if(pages>mid){
                count++;
                pages=arr[i];
            }
        }
        if(count<=student){
            ans=mid;
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    cout<<ans;
}
