#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>height={4,2,0,5,2,6,2,3};
    int leftmax=0,rightmax=0;
        int maxheight=height[0];
        int index=0;
        int n=height.size();
        int water=0;

        //maximun height of building
        for(int i=1;i<n;i++){
            if(maxheight<height[i]){
                maxheight=height[i];
                index=i;
            }
        }
        //leftmax portion
        for(int i=0;i<index;i++){
            if(leftmax>height[i]){
                water+=leftmax-height[i];
            }
            else{
                leftmax=height[i];
            }
        }
        //rightmax portion
        for(int i=n-1;i>index;i--)
        {
            if(rightmax>height[i]){
                water+=rightmax=height[i];
            }
            else{
                rightmax=height[i];
            }
        }
        cout<< water;
}