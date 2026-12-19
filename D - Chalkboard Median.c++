#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
using namespace std;
int main(){
    int x,t;cin>>x>>t;
    priority_queue<int>maxh;
    priority_queue<int,vector<int>,greater<int>>minh;
    maxh.push(x);
    while(t--){
        int a,b;cin>>a>>b;
        maxh.push(a);
        maxh.push(b);
        minh.push(maxh.top());
        maxh.pop();
        minh.push(maxh.top());
        maxh.pop();
        maxh.push(minh.top());
        minh.pop();
        cout<<maxh.top()<<endl;
    }
}