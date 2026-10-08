#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
#define ll long long int 
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin>>tc;
    while(tc--){
        int n;cin>>n;
        vector<pair<int,int>> arr(n);
        int mini = 2e9;
        ll base = 0;
        for(int i=0;i<n;i++){
            cin>>arr[i].first>>arr[i].second;
            mini = min(mini, arr[i].first);
            base+=arr[i].first;
        }
        sort(arr.begin(),arr.end(), [](const pair<int,int>&a, const pair<int,int>&b){
            return a.first-a.second > b.first-b.second;
        });
        ll ans = base;
        for(int i=1;i<=n;i++){
            base-=arr[i-1].first;
            base+=arr[i-1].second;
            ll curr=base+((n-i)>=i?0:1LL*mini*(i-(n-i)));
            ans=min(ans,curr);
        }
        cout<<ans<<"\n";
    }
}