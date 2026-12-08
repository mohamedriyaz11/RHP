#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int dr[]={-1,1,0,0,-1,-1,1,1};
int dc[]={0,0,-1,1,-1,1,-1,1};
bool dfs(vector<vector<char>>&g,int rr,int rc,int r,int c){
    if(rr<0 || rr>r || rc<0 || rc>c){
        return false;
    }
    if(g[rr][rc]=='C'){
        return true;
    }
    if(g[rr][rc]!='0' && g[rr][rc]!='R'){
        return false;
    }
    g[rr][rc]='1';
    for(int k=0;k<8;k++){
        int ar=rr+dr[k];
        int ac=rc+dc[k];

        if(dfs(g,ar,ac,r,c)) return true;
    }
    return false;
}
int main(){
    int r,c;
    cin>>r>>c;
    vector<vector<char>>g(r,vector<char>(c));
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>g[i][j];
        }
    }
    int rr,rc,cr,cc;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(g[i][j]=='R'){
                rr=i;
                rc=j;
            }
        }
    }
    
    if(dfs(g,rr,rc,r,c)){
        cout<<"true";
    }
    else{
    cout<<"False";
}}