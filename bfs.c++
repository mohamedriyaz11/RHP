#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int dr[]={-1,1,0,0,-1,-1,1,1};
int dc[]={0,0,-1,1,-1,1,-1,1};
int main(){
    int R,C;
    cin>>R>>C;
    vector<vector<char>>g(R,vector<char>(C));
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>g[i][j];
        }
    }
    int rr,rc,cr,cc;
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            if(g[i][j]=='R'){
                rr=i;
                rc=j;
            }
            if(g[i][j]=='C'){
                cr=i;
                cc=j;
            }
        }
    }
    queue<pair<pair<int,int>,int>>q;
    q.push({{rr,rc},0});
    g[rr][rc]='1';
    while(!q.empty()){
        int r=q.front().first.first;
        int c=q.front().first.second;
        int cost=q.front().second;
        q.pop();
        if(r==cr && c==cc){
            cout<<cost;
            return 0;
        }
        for(int k=0;k<8;k++){
            int ar=r+dr[k];
            int ac=c+dc[k];
            if(ar>=0 && ar<R && ac>=0 && ac<C && (g[ar][ac]=='0'||g[ar][ac]=='C')){
                g[ar][ac]='1';
                q.push({{ar,ac},cost+1});
            }
        }
    }

}