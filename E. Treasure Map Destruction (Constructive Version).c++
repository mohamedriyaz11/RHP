#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>a(n+1),psum(n+1,0);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]>0){
                psum[max(1,i-a[i]+1)]++;
                if(i+a[i]<=n){
                    psum[i+a[i]]--;
                }
            }
        }
        for(int i=1;i<=n;i++) psum[i]+=psum[i-1];
        string ans="";
        for(int i=1;i<=n;i++){
            if(a[i]!=-1){
                bool v=false;
                if(i-a[i]>=1 && psum[i-a[i]]==0)v=true;
                if(i+a[i]<=n && psum[i+a[i]]==0) v=true;
                if(!v){
                    cout<<"-1"<<endl;
                }
            }
            ans.push_back(psum[i]==0?'1':'0');
        }
        cout<<ans<<endl;
    }
}