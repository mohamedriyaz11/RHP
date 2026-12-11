#include<iostream>
#include<algorithm>
using namespace std;
int main(){
  int a,b,c;
  cin>>a>>b>>c;
  int diff1=0;
  int diff2=0;
  diff1=a>b ? a-b:b-a;
  diff2=a>c ? a-c:c-a;
  cout<<max(diff1,diff2);
}