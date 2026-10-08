#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>cnt(m+1,0);
        for(int i=1;i<=n;i++){
            int cu;
            cin>>cu;
            cnt[cu]++;
        }
        vector<int>psum(m+1,0);
        for(int i=1;i<=m;i++){
            psum[i]=psum[i-1]+cnt[i];
        }
        int ans=0;
        for(int x=1;x<=m;x++){
            int ccnt=psum[m]-psum[x-1];
            if(2*x<=m){
                ccnt+=cnt[2*x];
            }
            ans=max(ans,ccnt);
        }
        cout<<ans<<endl;
    }
}