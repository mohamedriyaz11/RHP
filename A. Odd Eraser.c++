#include<iostream>
#include<vector>
using namespace std;
int hcf(int a,int b){
    return b==0?a:hcf(b,a%b);
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        cout<<hcf(a[0],a[n-1])<<endl;
    }
}