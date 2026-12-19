#include<iostream>
#include<vector>
using namespace std;
int main(){
    string s;cin>>s;
    vector<int>freq(2019,0);
    freq[0]=1;
    int rem=0;
    int div=1;
    long long ans=0;
    for(int i=(int)s.size()-1;i>=0;i--){
        int d=s[i]-'0';
        rem=(rem+d*div)%2019;
        ans+=freq[rem];
        freq[rem]++;
        div=(div*10)%2019;
    }
    cout<<ans;
}