#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;
int main(){
  string s;
  cin>>s;
  vector<string>arr({"ACE","BDF","CEG", "DFA", "EGB", "FAC","GBD"});
  if(find(arr.begin(),arr.end(),s)!=arr.end()) cout<<"Yes";
  else cout<<"No";
}