#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,q;cin>>n>>q;
    vector<pair<int,int>>a(q);
    for(int i=0;i<q;i++){
        int lt,rt;cin>>lt>>rt;
        a[i]=make_pair(rt,lt);
    }
    sort(a.begin(),a.end());
    int co=0,rtm=0;
    for(auto[rt,lt]:a){
        if(lt>=rtm){
            co++;rtm=rt;
        }
    }
    cout<<co<<endl;
}