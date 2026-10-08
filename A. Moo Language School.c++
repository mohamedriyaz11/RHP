#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;cin>>s;
        int f=n/k;
        vector<bool>own(f,false);
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'){
                int fid=i/k;
                own[fid]=true;
            }
        }
        int c=0;
        for(int i=0;i<f;i++){
            if(!own[i])c++;
        }
        cout<<c<<endl;
    }
}