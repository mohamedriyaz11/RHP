#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ans=0;
    bool flag=true;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        if(ans<x){
            ans=x;
        }else{
            flag=false;
        }
    }
    if(flag){
        cout<<"Yes";
    }
    else{
        cout<<"No";
    }
}