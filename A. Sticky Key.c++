#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int ans=0;
        int n;
        string s;
        cin>>n>>s;
        for(int i=0;i<n;i++){
            if(s[i]==s[i+1]){
                if(i==0 || s[i]!=s[i-1]){
                    ans++;
                }
            }
        }
        cout<<ans<<endl;
    }

   

}