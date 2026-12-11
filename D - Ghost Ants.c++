#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    long long t;
    cin>>n>>t;
    vector<long long>left,right;
    string s;
    cin>>s;
    long long ans=0;
    for(int i=0;i<n;i++){
        long long in;cin>>in;
        if(s[i]=='0'){
            left.push_back(in);
        }
        else{
            right.push_back(in);
        }
    }
    sort(left.begin(),left.end());
    for(auto x:right){
        auto l=lower_bound(left.begin(),left.end(),x);
        auto r=upper_bound(left.begin(),left.end(),x+2*t);
        ans+=r-l;
    }
    cout<<ans;
}