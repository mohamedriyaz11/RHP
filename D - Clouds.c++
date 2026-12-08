#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    int ss=2001;
    vector<int>u(n),d(n),l(n),r(n);
    vector<vector<int>>sky(2001,vector<int>(2001,n));
    for(int i=0;i<n;i++){
        cin>>u[i]>>d[i]>>l[i]>>r[i];
        sky[u[i]][l[i]]++;
        sky[u[i]][r[i]+1]--;
        sky[d[i]+1][l[i]]--;
        sky[d[i]+1][r[i]+1]++;
    }
    for(int row=1;row<ss;row++){
        for(int col=1;col<ss;col++){
            sky[row][col]+=sky[row][col-1];
        }
    }
    for(int col=1;col<ss;col++){
        for(int row=1;row<ss;row++){
            sky[row][col]+=sky[row-1][col];
        }
    }
    vector<vector<int>>dp(2001,vector<int>(ss,0));
    int zc=0;
    for(int row=1;row<ss;row++){
        for(int col=1;col<ss;col++){
            dp[row+1][col+1]=dp[row][col+1]+dp[row+1][col]-dp[row][col];
            if(sky[row][col]==1){
                dp[row+1][col+1]++;
            }
            else zc++;
        }
    }
    for(int i=0;i<n;i++){
        cout<<zc+dp[d[i]][r[i]]-dp[d[i]][l[i]-1]-dp[u[i]-1][r[i]]+dp[u[i]-1][l[i]-1]<<endl;
    }
}   