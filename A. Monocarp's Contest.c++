#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        int oc=0;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            oc+=a[i];
        }
        int zc=n-oc;
        if(zc<2){
            cout<<"-1"<<endl;
            continue;
        }
        int ans=0;
        if(a[0]==1)ans++;
        if(a[n-1]==1)ans++;
        cout<<ans<<endl;
    }
}