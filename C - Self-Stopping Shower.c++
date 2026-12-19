#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,k,t;
    cin>>n>>k>>t;
    int till=0,ans=0;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    for(int pt:arr){
        if(till<t && till<pt){
            int gap=min(t,pt)-till; 
            ans+=(gap-1)/k+1;
        }
        till=pt+k;
    }
    if(till<t){
        int gap=t-till;
        ans+=(gap-1)/k+1;
    }
    cout<<ans<<endl;
}