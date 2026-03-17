#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> arr = {4, -6, 2, 8};

    
    int maxi = INT8_MIN;
    int prefix = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        int prefix = 0;
        
        for (int j = i; j < arr.size(); j++)
        {
            prefix += arr[j];
            maxi = max(maxi, prefix);
        }
        
    }
    cout<<maxi;
}