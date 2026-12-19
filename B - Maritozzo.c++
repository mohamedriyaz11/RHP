#include<iostream>
#include<vector>
using namespace std;
int main(){
    string s[3],t;
    for(int i=0;i<3;i++){
        cin>>s[i];
    }
    cin>>t;
    for(char c:t){
        cout<<s[c-'1'];
    }
}