#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int main(){

   vector<int> arr = {3,4,-5,8,-12,7,6,-2};

    int prefix = 0;
    int maxi = INT_MIN;

    for(int i = 0; i < arr.size(); i++){
        prefix += arr[i];
        maxi = max(maxi, prefix);

        if(prefix < 0){
            prefix = 0;
        }
    }

    cout << maxi;
}