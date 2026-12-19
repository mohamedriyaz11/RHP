#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    string s;
    cin>>n>>s;
    int k=0;
    for(char c:s){
        if(c=='1'){
            k++;
        }
    }
    int cnt=0;
    for(int i=0;i<k;i++){
        if(s[i]=='0'){
            cnt++;
        }
    }
    int maxl=cnt;
    for(int i=k;i<n;i++){
        if(s[i-k]=='0'){
            cnt--;
        }
        if(s[i]=='0'){
            cnt++;
        }
        maxl=min(maxl,cnt);
    }
    cout<<maxl<<endl;
}