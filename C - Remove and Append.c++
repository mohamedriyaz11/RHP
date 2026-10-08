#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<int>pos(n+1,0);
    for(int i=1;i<=n;i++){
        int cu;cin>>cu;
        pos[cu]=i;
    }
    int npos=n+1;
    while(q--){
        int val;
        cin>>val;
        pos[val]=npos++;
    }
    vector<pair<int,int>> arr;
    for(int val=1;val<=n;val++){
        arr.push_back(make_pair(pos[val],val));
    }
    sort(arr.begin(),arr.end());
    for(auto[pos,val]:arr){
        cout<<val<<" ";
    }
    cout<<endl;
}