#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long am=0,bm=0;
    vector<int>a1(n),a2(n);
    for(int i=0;i<n;i++)cin>>a1[i];
    for(int i=0;i<n;i++)cin>>a2[i];
    for(int i=0;i<n;i++){
        if(a1[i]>a2[i]){
            am+=(a1[i]-a2[i]);
        }
        else if(a2[i]>a1[i]){
            bm+=(a2[i]-a1[i]);
        }
    }
    if(am==0){
        cout<<"No"<<endl;
        return 0;
    }
    long long amw=(bm/am)+2;
    vector<long long>ans;
    for(int i=0;i<n;i++){
        if(a1[i]<=a2[i]) ans.push_back(1);
        else ans.push_back(amw);
    }
    cout<<"Yes"<<endl;
    for(long long wt:ans)cout<<wt<<" ";
    cout<<endl;
}