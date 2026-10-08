#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        int lt=0,rt=n-1;
        while(lt<n && a[lt]==0)lt++;
        while(rt>=0 && a[rt]==0)rt--;
        if(lt<=rt){
            for(int i=lt+1;i<rt;i++){
                if(a[i]==-1)a[i]=0;
            }
            a[lt]=a[rt]=1;
        }
        for(int i=0;i<n;i++)cout<<a[i]<<(i==n-1?"\n":" ");
    }
}