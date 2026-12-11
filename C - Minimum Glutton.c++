#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    long long x,y;
    cin>>n>>x>>y;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    sort(a.rbegin(),a.rend());
    sort(b.rbegin(),b.rend());
    long long sum1=0,sum2=0;
    int ca=0,cb=0;
    for(int i=0;i<n;i++){
        sum1+=a[i];
        ca++;
        if(sum1>x) break;
    }
    for(int i=0;i<n;i++){
        sum2+=b[i];
        cb++;
        if(sum2>y) break;
    }
    cout<<min(ca,cb);
}