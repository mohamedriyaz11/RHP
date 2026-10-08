#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>cmn(26,50);
    for(int i=1;i<=n;i++){
        string s;cin>>s;
        vector<int>cur(26,0);
        for(char ch:s){
            cur[(ch-'a')]++;
        }
        for(int i=0;i<26;i++){
            cmn[i]=min(cmn[i],cur[i]);
        }
    }
    for(int i=0;i<26;i++){
        while(cmn[i]--){
            cout<<(char)('a'+i);
        }
    }
}