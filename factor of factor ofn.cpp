#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>a;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            a.push_back(i);
        }
    }
    sort(a.begin(),a.end());
    for(int c:a){
        for(int i=1;i<=c;i++){
            if(c%i==0){
                cout<<i<<" ";
            }
        }
        cout<<endl;
    }
}