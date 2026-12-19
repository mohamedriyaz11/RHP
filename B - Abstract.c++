#include<iostream>
using namespace std;
int main(){
    string s;cin>>s;
    bool v[26]={false};
    for(char c:s){
        if(v[c-'a']==false){
            cout<<c;
            v[c-'a']=true;
        }
    }
}