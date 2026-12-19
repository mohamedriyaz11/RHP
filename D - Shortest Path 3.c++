#include<iostream>
#include<vector>
#include<queue>
#include<functional>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<long long>a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    vector<vector<pair<int,long long>>>g(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        long long b;
        cin>>u>>v>>b;
        g[u].push_back({v,b});
        g[v].push_back({u,b});
    }
    vector<long long>dist(n+1,1e18);
    priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>pq;
    dist[1]=a[1];
    pq.push({dist[1],1});
    while(!pq.empty()){
        long long d=pq.top().first;
        int u=pq.top().second;
        pq.pop();
        if(d>dist[u])continue;
        for(auto x:g[u]){
            int v=x.first;
            long long w=x.second;
            long long nd=d+w+a[v];
            if(nd<dist[v]){
                dist[v]=nd;
                pq.push({nd,v});
            }
        }
    }
    for(int i=2;i<=n;i++){
        cout<<dist[i]<<" ";
    }
}