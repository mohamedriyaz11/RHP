#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;cin>>n;
    long long p=0;
    for(int i=1;i<=n;i++){
        int h;cin>>h;
        if(h>=5){
            p+=3*(h/5);
            h=h%5;
        }
        while(h>0){
            p++;
            if(p%3==0){
                h-=3;
            }
            else{
                h--;
            }
        }
    }
    cout<<p<<endl;    
}