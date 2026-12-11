#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    a.append(a);
    if(a.contains(b)) cout<<"Yes"<<endl;    
    else cout<<"No"<<endl;
}