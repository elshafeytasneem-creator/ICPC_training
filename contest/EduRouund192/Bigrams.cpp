#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

void solve(){
  ll k;
  cin>>k;
  bool two = false;
  bool flag = false;
  ll inp = 0;
  while(k--){
    cin>>inp;
    if(inp == 2){
      if(two){
        flag = true;
      }else{
        two = true;
      }
    }
    if(inp >= 3){
      flag = true;
    }
  }
  if(flag)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}