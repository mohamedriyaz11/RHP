
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int> c(n),ans(n,1000000000);

    for(int i=0;i<n;i++){
        cin>>c[i];
    }

    int last=-1;

    for(int i=0;i<n;i++){
        if(i>0 && c[i]!=c[i-1]){
            last=i-1;
        }

        if(last!=-1 && c[i]!=c[last]){
            ans[i]=min(ans[i],i-last);
        }
    }

    last=-1;

    for(int i=n-1;i>=0;i--){
        if(i<n-1 && c[i]!=c[i+1]){
            last=i+1;
        }

        if(last!=-1 && c[i]!=c[last]){
            ans[i]=min(ans[i],last-i);
        }
    }

    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}
