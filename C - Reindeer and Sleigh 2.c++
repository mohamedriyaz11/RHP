#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<ll>a(n);
        ll tot=0;
        for(int i=0;i<n;i++){
            ll w,s;cin>>w>>s;
            tot+=s;
            a[i]=w+s;
        }
        sort(a.begin(),a.end());
        ll ans=0;
        for(int i=0;i<n;i++){
            if(tot>=a[i]){
                tot-=a[i];
                ans++;
            }
            else{
                break;
            }
        }
        cout<<ans<<endl;
    }
}