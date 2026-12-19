#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
int main(){
    int n,m;cin>>n>>m;
    vector<int>votes(n+1,0);
    map<int,vector<int>>scm;
    for(int i=1;i<=m;i++){
        int fc,sc;cin>>fc>>sc;
        votes[fc]++;
        scm[fc].push_back(sc);
    }
    vector<pair<int,int>>can;
    for(int i=1;i<=n;i++){
        can.push_back(make_pair(votes[i],i));
    }
    auto com=[](const pair<int,int>&a,const pair<int,int>&b){
        if(a.first==b.first){
            return a.second<b.second;
        }
        return a.first>b.first;
    };
    sort(can.begin(),can.end(),com);
    for(int i=1;i<=n;i++){
        auto win=can[0];
        if(win.second==i){
            win=can[1];
        }
        map<int,int>add;
        for(int sc:scm[i]){
            if(add.find(sc)==add.end()){
                add[sc]=0;
            }
            add[sc]++;
            if(votes[sc]+add[sc]>votes[win.second]+add[win.second]){
                win=make_pair(votes[sc],sc);
            }
            else if(votes[sc]+add[sc]==votes[win.second]+add[win.second] && sc<win.second) {
                win=make_pair(votes[sc],sc);
            }
        }
        cout<<win.second<<endl;
    }
}