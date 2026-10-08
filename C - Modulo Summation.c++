#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long ans=0;
    for(int i=0;i<n;i++){
        int cu;cin>>cu;
        ans+=cu-1;
    }
    cout<<ans<<endl;
}