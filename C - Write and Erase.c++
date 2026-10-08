#include <iostream>
#include <unordered_map>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    unordered_map<int,int> hp;
    for(int i=0;i<n;i++){
        int temp;cin>>temp;
        hp[temp]++;
    }
    int ans = 0;
    for(auto[first,second] : hp){
        if(second%2!=0) ans++;
    }
    cout<<ans;
}