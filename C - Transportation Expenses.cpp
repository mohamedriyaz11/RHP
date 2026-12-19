#include<iostream>
#include<vector>
using namespace std;
long long find(vector<long long>&a,long long mid){
    long long tot=0;
    for(long long et:a){
        tot+=min(et,mid);
    }
    return tot;
}
int main(){
    int n;cin>>n;
    long long m;cin>>m;
    vector<long long>a(n);
    long long sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    if(sum<=m){
        cout<<"infinite"<<endl;
        return 0;
    }
    long long lt=0,rt=m;
    while(lt+1<rt){
        long long mid=(lt+rt)/2;
        long long exp=find(a,mid);
        if(exp<=m) lt=mid;
        else rt=mid;
    }
    cout<<lt;
}