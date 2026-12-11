#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;
    vector<vector<int>> g(q,vector<int>(3));
    for(int i=0;i<q;i++){
        for(int j=0;j<3;j++){
            cin>>g[i][j];
        }
    }
    sort(g.begin(),g.end(),[](const auto &a,const auto &b){
        if(a[2]==b[2]){
            return a[0]<b[0];
        }
        return a[2]<b[2];
    });
    vector<int> diff(n+2,0);
    int l=g[0][0];
    int r=g[0][1];
    int x=g[0][2];
    for(int i=1;i<q;i++){
        if(g[i][2]==x && g[i][0]<=r){
            r=max(r,g[i][1]);
        }
        else{
            diff[l]++;
            diff[r+1]--;
            l=g[i][0];
            r=g[i][1];
            x=g[i][2];
        }
    }
    diff[l]++;
    diff[r+1]--;
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=diff[i];
        cout<<ans<<" ";
    }
}