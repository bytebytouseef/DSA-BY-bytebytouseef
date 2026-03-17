#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
vector<int>v;

//insertion

// for(int i=0;i<v.size();i++){
//     cin>>v[i];
// }
// for(int i=0;i<v.size();i++){
//     cout<<v[i];
// }


//
// v.push_back(5);
// v.push_back(6);
// cout<<v[1];


vector<int> a={1,4,5,6,7};
// a.clear();
// cout<<a[0];
for(auto i=a.begin();i!=a.end();i++){
    cout<<*i;
}
cout<<endl;

//Sorting
vector<int>b;
b=a;
// sort(b.begin(),b.end(),greater<int>());
// for(auto i=b.begin();i!=b.end();i++){
//     cout<<*i;
// }


// cout<<binary_search(b.begin(),b.end(),5);
// cout<<endl;
// cout<<find(a.begin(),a.end(),5)-a.begin();

int max=*max_element(a.begin(),a.end());
cout<<max;
cout<<endl;


//Lower and upper bound

vector<int>vec={1,2,2,2,2,3,4,5};
int index=lower_bound(vec.begin(),vec.end(),2)-vec.begin();
cout<<index;



}