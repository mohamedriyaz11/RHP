#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x,y,k;cin>>x>>y>>k;
        long long ans=0,c=0;
        while(c<k){
            long long rem=(y+c)%(x+c);
            if(rem==y-x)break;
            ans+=rem;
            c++;
        }
        if(k>c){
            ans+=(k-c)*(y-x);
        }
        cout<<ans<<endl;
    }
}