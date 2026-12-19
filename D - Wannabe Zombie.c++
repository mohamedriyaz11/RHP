#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>arr(n+1),ans(n+1);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    ans[1]=ans[n]=(arr[n]-arr[1])/2;
    for(int k=2;k<n;k++){
        int ltc=(arr[k]-arr[k-1])+(arr[k-1]-arr[1])/2;
        int rtc=(arr[k+1]-arr[k])+(arr[n]-arr[k+1])/2;
        int sc1=max(ltc,rtc);
        int flc=(arr[k]-arr[k-1])/2;
        ltc=flc+(arr[k-1]-arr[1])/2;
        rtc=flc+(arr[n]-arr[k])/2;
        int sc2=max(ltc,rtc);
        int frc=(arr[k+1]-arr[k])/2;
        rtc=frc+(arr[n]-arr[k+1])/2;
        ltc=frc+(arr[k]-arr[1])/2;
        int sc3=max(ltc,rtc);
        ans[k]=min(sc1,min(sc2,sc3));
        
    }
    for(int i=1;i<=n;i++){
            cout<<ans[i]<<endl;
        }
}