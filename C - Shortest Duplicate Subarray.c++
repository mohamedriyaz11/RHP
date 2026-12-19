#include<iostream>
#include<map>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int,int> mp;
    int ans=n+1;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(mp.count(x)){
            ans=min(ans,i-mp[x]+1);
        }
        mp[x]=i;
    }
    if(ans==n+1){
        cout<<-1;
    }
    else{
        cout<<ans;
    }
}