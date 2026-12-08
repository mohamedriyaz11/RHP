#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int e,n;cin>>e>>n;
        vector<vector<int>>g(n,vector<int>(3));
        for(int i=0;i<n;i++){
            for(int j=0;j<3;j++){
                cin>>g[i][j];
            }
        }
        sort(g.begin(),g.end(),[](const auto &a, const auto &b){
            return a[2] < b[2];
        });
        vector<long long>dp(e+1,0);
        vector<long long>npu(n),npv(n);
        int i=0;
        while(i<n){
            int j=i;
            while(j<n && g[j][2]==g[i][2]){
                int u=g[j][0];
                int v=g[j][1];
                int c=g[j][2];
                npu[j]=dp[v]+c;
                npv[j]=dp[u]+c;
                j++;
            }
            for(int k=i;k<j;k++){
                int u=g[k][0];
                int v=g[k][1];
                dp[u]=max(dp[u],npu[k]);
                dp[v]=max(dp[v],npv[k]);
            }
            i=j;
        }
        cout << *max_element(dp.begin(),dp.end()) << endl;
    }
}