#include<iostream>
#include<string>
using namespace std;
int main(){
    string a,b,c;
    cin>>a>>b>>c;
    if((a[0]==c[0] || a[1]==c[0]) &&
       (b[0]==c[1] || b[1]==c[1])){
        cout<<"Yes";
       }
       else{
        cout<<"No";
       }
}