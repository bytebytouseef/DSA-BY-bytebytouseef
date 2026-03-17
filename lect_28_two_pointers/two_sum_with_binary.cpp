#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> arr = {2, 7, 11, 15, 27};
    vector<int> vec;
    int target = 22;
    int ans;

    for (int i = 0; i < arr.size() - 1; i++)
    {

        ans = target - arr[i];
        int search = binary_search(arr.begin(), arr.end(), ans);
        
        if(search==true){
            vec.push_back(arr[i]);
            vec.push_back(ans);
            break;
        }


    }
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<" ";
    }
}