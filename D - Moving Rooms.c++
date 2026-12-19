#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>arr(n+1),dp(n+1);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    int newN=1;
    int cnt=0;
    while(newN<n){
        newN=newN*2;
        cnt++;
    }
    while(cnt--){
        for(int i=1;i<=n;i++){
            dp[i]=arr[arr[i]];
        }
        arr=dp;
    }
    
    unordered_map<int,int>f;
    for(int i=1;i<=n;i++){
        f[arr[i]]++;
    }
    long long ans=0;
    for(const auto &[val,count]:f){
        ans+=((1LL*count*(count-1))/2);
    }
    cout<<ans;

}