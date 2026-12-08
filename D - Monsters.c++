#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>l(n),p(n);
    for(int i=0;i<n;i++){
        cin>>l[i]>>p[i];
    }
    const long long inf=6e18;
    vector<long long>dp(n+1,inf);
    dp[1]=0;
    int ml=1;
    for(int m=0;m<n-1;m++){
        int cml=l[m];
        if(cml>ml)continue;
        for(int lev=ml;lev>=cml;lev--){
            long long int cur=dp[lev]+p[m];
            dp[lev+1]=min(dp[lev+1],cur);
        }
        ml++;
    }
    if(l[n-1]>ml){
        cout<<-1;
    }
    else{
        cout<<dp[l[n-1]]+p[n-1];
    }
}