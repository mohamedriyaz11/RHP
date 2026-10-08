#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int odd=0,oq=0,eq=0;
        for(int i=0;i<n;i++){
            int cu;cin>>cu;
            if(cu&1)odd++;
            else{
                int q=cu/2;
                if(q&1)oq++;
                else eq++;
            }
        }
        int ans=max(odd,max(oq,eq));
        cout<<ans<<endl;
        
        
    }
}