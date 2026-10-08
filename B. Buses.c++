#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
#define ll long long int
using namespace std;
struct bus{
    ll lt,rt;
    double time;
    friend bool operator<(bus a,bus b){
        if(a.lt!=b.lt){
            return a.lt<b.lt;
        }
        return a.time<b.time;
    }
}buses[200000];

void solve(){
    ll b,p,l,bs,ps,pos;
    cin>>b>>p>>l>>bs>>ps;
    for(int i=0;i<b;i++){
        cin>>buses[i].lt>>buses[i].rt;
        buses[i].time=(double)(buses[i].rt-buses[i].lt)/(double)bs+(double)(l-buses[i].rt)/(double)ps;
    }
    sort(buses,buses+b);
    for(int i=0;i<b-1;i++){
        buses[i+1].time=min(buses[i+1].time,buses[i].time);
    }
    double ans;
    for(int i=1;i<=p;i++){
        cin>>pos;
        ans=(double)(l-pos)/(double)ps;
        int bl=0,br=b;
        bool fo=false;
        while(bl<br){
            int mid=(bl+br)/2;
            if(buses[mid].lt<=pos){
                fo=true;
                if(bl==mid)break;
                bl=mid;
            }else{
                br=mid;
            }
        }
        if(fo){
            ans=min(ans,buses[bl].time);
        }
        cout<<ans<<endl;
    }

}
int main(){
    ios::sync_with_stdio(false);
    int t=1;
    cout<<setprecision(11);
    while(t--)solve();
}