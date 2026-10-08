#include <iostream>
#include <string>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin>>tc;
    while(tc--){
        int n;cin>>n;
        string s;cin>>s;
        if(s[0] == '0' or s.contains("00")) cout<<-1<<"\n";
        else if(s.contains("+-") || s.contains("-+")){
            if(s.contains("+--+") || s.contains("-++-")) cout<<3<<"\n";
            else cout<<2<<"\n";
        } else {
            int ans = 1;
            for(int i=0;i<n;i+=2){
                if(s[i] == '0'){
                    ans = 2;
                    break;
                    
                }
            }
            cout<<ans<<"\n";
        }
    }    
}