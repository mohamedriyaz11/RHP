#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>a(n),w(n),mx(n+1,0);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    long long ans=0;
    for(int i=0;i<n;i++){
        cin>>w[i];
        ans+=w[i];
        mx[a[i]]=max(mx[a[i]],w[i]);
    }
    long long tmx=0;
    for(int i=1;i<=n;i++){
        tmx+=mx[i];
    }
    cout<<ans-tmx;
}