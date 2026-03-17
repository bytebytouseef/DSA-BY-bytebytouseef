#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> arr = {1, 5, 1, 0, 6, 0};
    sort(arr.begin(), arr.end());
    int n = arr.size();
    int X = 7;
    bool finally = false;
    for (int i = 0; i < n - 3; i++)
    {
        for (int j = i + 1; j < n - 2; j++)
        {
            int ans = X - arr[i] - arr[j];
            int start = j + 1;
            int end = n - 1;
            while (start < end)
            {
                int sum = arr[start] + arr[end];
                if (sum == ans)
                {
                    finally = true;
                    break;
                }
                else if (sum > ans)
                {
                    end--;
                }
                else
                {
                    start++;
                }
            }
        }
    }
    cout << finally;
}