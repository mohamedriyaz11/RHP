#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,w;cin>>n>>w;
    vector<int>deli(n),vol(n);
    for(int i=0;i<n;i++){
        cin>>deli[i]>>vol[i];

    }
    long long int mdeli=0;
    for(int i=0;i<(1<<n);i++){
        long long int cdeli=0,cvol=0;
        for(int sh=0;sh<n;sh++){
            if((i&(1<<sh))!=0){
                cdeli+=deli[sh];
                cvol+=vol[sh];
            }
        }
        if(cvol<=w && cdeli>mdeli){
            mdeli=cdeli;
        }
    }
    cout<<mdeli<<endl;
}