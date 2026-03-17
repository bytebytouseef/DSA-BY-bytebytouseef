#include <iostream>
using namespace std;
int main()
{
    int arr[7] = {2, 4, 6, 8, 10, 8, 5};
    int start = 0;
    int end = 6;
    int index=-1;
    int mid;
    while (start <= end)
    {
        mid = end + (start - end) / 2;
        if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1])
        {
            index = mid;
            break;
        }
        else if (arr[mid] > arr[mid - 1])
        {
            start = mid + 1;
        }
        else{
            end=mid-1;
        }
    }
    cout<<"peak index in mountain array "<<index;
}