
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    string s;
    cin>>n>>s;

    vector<int> pre(n),suf(n);

    int cnt[3]={0,0,0};
    int distinct=0;

    for(int i=0;i<n;i++){
        int x=s[i]-'A';

        if(cnt[x]==0) distinct++;
        cnt[x]++;

        pre[i]=distinct;
    }

    cnt[0]=cnt[1]=cnt[2]=0;
    distinct=0;

    for(int i=n-1;i>=0;i--){
        int x=s[i]-'A';

        if(cnt[x]==0) distinct++;
        cnt[x]++;

        suf[i]=distinct;
    }

    long long ans=0;

    for(int i=0;i<n-2;i++){
        if(pre[i]!=3) continue;

        int cnt[3]={0,0,0};
        int d=0;

        for(int j=i+1;j<n-1;j++){
            int x=s[j]-'A';

            if(cnt[x]==0) d++;
            cnt[x]++;

            if(d==3 && suf[j+1]==3){
                ans++;
            }
        }
    }

    cout<<ans<<'\n';

    return 0;
}
