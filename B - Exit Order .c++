#include<iostream>
using namespace std;
int main(){
    int n;cin>>n;
    int s=1,e=10;
    bool ok=true;
    for(int i=1;i<=n;i++){
        int cu;
        cin>>cu;
        if(!(cu>=s && cu<=e)){
            ok=false;
        }
        if(i%10==0){
            s+=10;e+=10;
        }
    }
    if(ok){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
}