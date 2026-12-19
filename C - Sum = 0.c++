#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;cin>>n;
    vector<long long>l(n),r(n);
    long long sl=0,sr=0;
    for(int i=0;i<n;i++){
        cin>>l[i];
        cin>>r[i];
        sl+=l[i];
        sr+=r[i];
    }
    if(sl>0 || sr<0){
        cout<<"No";
        return 0;
    }
    long long need=-sl;
    for(int i=0;i<n;i++){
        long long add=min(need,r[i]-l[i]);
        l[i]+=add;
        need-=add;
    }
    cout<<"Yes"<<endl;
    for(int i=0;i<n;i++){
        cout<<l[i]<<" ";
    }
}