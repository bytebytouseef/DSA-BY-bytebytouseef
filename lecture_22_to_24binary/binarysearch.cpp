#include <iostream>
using namespace std;
int binarysearch(int arr[], int n, int target)
{
    int start = 0, mid;
    int end = n - 1;
    while (start <= end)
    {
        mid = (start + end) / 2;

        if (arr[mid] == target)
        {
           cout<<"Target found at the "; 
            return mid;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int arr[1000];
    int n;
    int target;
    cout << "enter the target" << endl;
    cin >> target;
    cout << "Enter array size";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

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
    cout << binarysearch(arr, n, target);
}