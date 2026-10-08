#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>a(n);
        vector<int>zi;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]==0)zi.push_back(i);
        }
        if(zi.size()==1){
            cout<<"NO"<<endl;
            
        }else{
            string s(n,'C');
            if(zi.size()>0){
                int fi=zi[0];
                s[fi]='B';
                for(int i=1;i<zi.size();i++){
                    s[zi[i]]='A';
                }
            }
            cout<<"YES"<<endl<<s<<endl;
    }
    }
}