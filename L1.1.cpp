// Frequency

#include<bits/stdc++.h>
using namespace std;

int main(){
vector <int> arr = {1,1,3,4,5,4,2,3,2,6,9,8,7,9,8,5,6,3};
   
unordered_map<int,int> mpp;

for(auto it : arr){
    mpp[it]++;
}

for(auto x : mpp){
    cout<<x.first<<" "<<x.second<<endl;
}


}