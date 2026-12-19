#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int h,w,n,q;cin>>h>>w>>n>>q;
    vector<int> rowCount(n), colCount(n);
    for(int i=0;i<n;i++)
        cin>>rowCount[i]>>colCount[i];
    sort(rowCount.begin(), rowCount.end());
    sort(colCount.begin(), colCount.end());
    while(q--){
        int opr, x,y;
        cin>>opr>>x>>y;
        if(opr == 1){
            cout<<upper_bound(rowCount.begin(), rowCount.end(),y) - lower_bound(rowCount.begin(), rowCount.end(), x)<<"\n";
        } else {
            cout<<upper_bound(colCount.begin(), colCount.end(), y)-lower_bound(colCount.begin(), colCount.end(), x)<<"\n";
        }
    }
}