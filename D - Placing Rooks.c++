#include<iostream>
#include<map>
#include<vector>
using namespace std;
int main(){
    int n,m;cin>>n>>m;
    vector<pair<int,int>>a(m);
    for(int i=0;i<m;i++){
        cin>>a[i].first>>a[i].second;
    }
    vector<bool>row(n+1,false);
    vector<bool>col(n+1,false);
    int ans=0;
    for(int i=m-1;i>=0;i--){
        int r=a[i].first;
        int c=a[i].second;
        if(!row[r] && !col[c]){
            ans++;
        }
        row[r]=true;
        col[c]=true;
    }
    cout<<ans;
}