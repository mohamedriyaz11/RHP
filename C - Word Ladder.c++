#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    string s,t;cin>>s>>t;
    int n=s.size();
    vector<string>ans;
    for(int i=0;i<n;i++){
        if(s[i]>t[i]){
            s[i]=t[i];
            ans.push_back(s);
        }
        
    }
    for(int i=n-1;i>=0;i--){
        if(s[i]<t[i]){
            s[i]=t[i];
            ans.push_back(s);
        }
        
    }
    cout<<ans.size()<<endl;
    for(auto a:ans){
        cout<<a<<endl;
    }
}