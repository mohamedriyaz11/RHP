#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
    int q;
    cin>>q;
    map<int,int>mp;
    while(q--){
        int t;
        cin>>t;
        if(t==1){
            int x;cin>>x;
            mp[x]++;
        }
        else if(t==2){
            int x;cin>>x;
            mp[x]--;
            if(mp[x]==0){
                mp.erase(x);
            }
        }
        else{
            cout<<mp.size()<<endl;
        }
    }
}