#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        long long l=n,h=n;
        long long ans=0;
        while(l>k){
            l=l/2;
            h=(h+1)/2;
            ans++;
        }
        if(l==k || h==k){
            cout<<ans<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
}