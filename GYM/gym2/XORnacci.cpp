#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n, m;
  cin>>n>>m;
  ll input = 0;
  ll total = 0;
  ll lastTwo = 0;
  ll lastOne = 0;
  for(ll i=0;i<m;i++){
    cin>>input;
    total^=input;
    if(i>m-3){
      lastTwo^=input;
      if(i>m-2){
        lastOne^=input;
      }
    }
  }
  ll diff = n-m;
  ll ans = 0;
  if(diff%3 == 0){
    ans = total;
  }else if(diff%3 == 1){
    ans = total^lastTwo;
  }else if(diff%3 == 2){
    ans = total^lastOne;
  }
  cout<<ans<<"\n";
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}