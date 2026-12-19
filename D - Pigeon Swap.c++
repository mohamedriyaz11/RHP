#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<int> pigeon(n+1);
    vector<int> nest(n+1);
    vector<int> pos(n+1);
    for(int i=1;i<=n;i++){
        pigeon[i]=i;
        nest[i]=i;
        pos[i]=i;
    }
    while(q--){
        int t;
        cin>>t;
        if(t==1){
            int a,b;
            cin>>a>>b;
            pigeon[a]=nest[b];
        }
        else if(t==2){
            int a,b;
            cin>>a>>b;
            swap(nest[a],nest[b]);
            pos[nest[a]]=a;
            pos[nest[b]]=b;
        }
        else{
            int a;
            cin>>a;
            cout<<pos[pigeon[a]]<<"\n";
        }
    }
}