#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    string s;cin>>s;
    vector<int>freq(26,0);
    long long ans=0;
    for(char c:s){
        ans+=freq[c-'a'];
        freq[c-'a']++;
    }
    cout<<ans<<endl;
}