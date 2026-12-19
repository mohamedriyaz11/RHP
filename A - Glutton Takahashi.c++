#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    bool flag = true;
    vector<string> a(n);

    for(int i=0; i<n; i++){
        cin >> a[i];
    }

    for(int i=0; i<n-1; i++){
        if(a[i]=="sweet" && a[i+1]=="sweet"){
            flag = false;
            break;
        }
    }

    if(flag){
        cout << "Yes";
    }
    else{
        cout << "No";
    }
}