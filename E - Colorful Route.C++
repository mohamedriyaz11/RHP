
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    vector<map<int,vector<int>>> adj(n+1);
    vector<int> u(m),v(m),c(m);

    for(int i=0;i<m;i++){
        cin>>u[i]>>v[i]>>c[i];
        adj[u[i]][c[i]].push_back(i);
    }

    vector<set<int>> colors(n+1);

    for(int i=1;i<=n;i++){
        for(auto &p:adj[i]){
            colors[i].insert(p.first);
        }
    }
    
    vector<int> dist(m,-1);
    queue<int> q;

    auto process = [&](int city,int prev,int d){
        auto &st=colors[city];

        while(!st.empty()){
            auto it=st.begin();

            if(*it==prev){
                ++it;

                if(it==st.end()){
                    break;
                }
            }

            int col=*it;

            for(int id:adj[city][col]){
                if(dist[id]==-1){
                    dist[id]=d+1;
                    q.push(id);
                }
            }

            st.erase(col);
        }
    };

    process(1,-1,0);

    while(!q.empty()){
        int id=q.front();
        q.pop();

        if(v[id]==n){
            cout<<dist[id]<<'\n';
            return 0;
        }

        process(v[id],c[id],dist[id]);
    }

    cout<<-1<<'\n';

    return 0;
}

