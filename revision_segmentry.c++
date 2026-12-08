#include<iostream>
#include<vector>
#include<algorithm>
const int inf = 1000000005;
using namespace std;
int find(vector<int>&seg,int node,int nl,int nr,int ql,int qr){
    if(nr<ql || nl>qr) return inf;
    if(nr<=qr && ql<=nl) return seg[node];
    int mid=(nl+nr)/2;
    int lmin=find(seg,2*node,nl,mid,ql,qr);
    int rmin=find(seg,2*node+1,mid+1,nr,ql,qr);
    return min(lmin,rmin);
}
int main(){
    int n,q;
    cin>>n>>q;
    int newN=1;
    while(newN<n){
        newN=newN*2;
    }
    vector<int>seg(newN+newN,inf);
    for(int i=newN;i<newN+n;i++){
        cin>>seg[i];
    }
    for(int i=newN-1;i>0;i--){
        seg[i]=min(seg[i+i],seg[i+i+1]);
    }
    n=newN;
    while(q--){
        int ql,qr;
        cin>>ql>>qr;
        cout<<find(seg,1,1,n,ql,qr)<<endl;
    }
}
