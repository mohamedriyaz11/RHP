#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<int>pos(n+1);
    vector<int>cnt(n+1,1);
    for(int i=1;i<=n;i++){
        pos[i]=i;
    }
    int ans=0;
    while(q--){
        int t;
        cin>>t;
        if(t==1){
            int p,h;
            cin>>p>>h;
            int old=pos[p];
            if(cnt[old]==2){
                ans--;
            }
            cnt[old]--;
            if(cnt[h]==1){
                ans++;
            }
            cnt[h]++;
            pos[p]=h;
        }
        else{
            cout<<ans<<endl;
        }
    }
}