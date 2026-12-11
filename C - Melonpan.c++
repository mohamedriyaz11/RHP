#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
    int n;cin>>n;
    vector<vector<int>>g(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>g[i][j];
        }
    }
    vector<vector<bool>>vis(n,vector<bool>(n,false));
    queue<pair<int,int>>q;
    q.push({0,0});
    vis[0][0]=true;
    int dx[]={-1,1,0,0};
    int dy[]={0,0,-1,1};
    int cnt=1;
    while(!q.empty()){
        int sz=q.size();
        while(sz--){
            auto [x,y]=q.front();
            q.pop();
            if(x==n-1 && y==n-1){
                cout<<cnt;
                return 0;
            }
            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx<0 || nx>=n || ny<0 || ny>=n)
                    continue;
                if(vis[nx][ny])
                    continue;
                if(cnt%2==1 && g[nx][ny]>=g[x][y])
                    continue;
                if(cnt%2==0 && g[nx][ny]<=g[x][y])
                    continue;
                vis[nx][ny]=true;
                q.push({nx,ny});
            }
        }
        cnt++;
    }
    cout<<-1;
}