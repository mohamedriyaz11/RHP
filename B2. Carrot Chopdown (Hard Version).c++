#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>cnt(m+1,0),psum(m+1,0);
        for(int i=1;i<=n;i++){
            int cu;
            cin>>cu;
            cnt[cu]++;
        }
        for(int i=1;i<=m;i++){
            psum[i]=psum[i-1]+cnt[i];
        }
        vector<long long>ans(m+1,0);
        for(int i=1;i<=min(m,18);i++){
            long long mc=0;
            for(int x=1;x<=m;x++){
                long long cc=0;
                for(int mul=1;mul*x<=m;mul++){
                    int lt=mul*x,rt=lt+x-1;
                    cc+=min(1LL* mul,(1LL<<i)-1)*(psum[min(rt,m)]-psum[lt-1]);
                }
                if((1LL<<i)*x<=m){
                    cc+=cnt[(1LL<<i)*x];
                }
                mc=max(mc,cc);
            }
            ans[i]=mc;

        }
        for(int i=1;i<=m;i++){
            cout<<ans[min(i,18)]<<(i==m?"\n":" ");
        }
        cout<<endl;

    }
}