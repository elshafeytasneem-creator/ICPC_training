#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n,k;
  cin>>n>>k;
  ll i = 0;
  ll p = (pow(2,i));
  while(k>=(p-1)){
    i++;
    p = (pow(2,i));
  }
  i--;
  p = (pow(2,i));
  vector<ll> ans(n);
  i = 0;
  while(n>1){
    if(k>=(p-1)){
      ans[i]=p-1;
      k-=ans[i];
    }else{
      ans[i]=k;
      k-=k;
    }
    i++;
    n--;
  }
  ans[i] = k;

  for(ll e : ans){
    cout<<e<<" ";
  }
  cout<<"\n";
  
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}