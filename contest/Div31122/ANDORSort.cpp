#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  string s;
  cin>>s;
  ll o = 0;
  vector<pair<ll,ll>> tra(n);
  for(ll i=0;i<n;i++){
    if(s[i]=='1'){
      o++;
    }else{
      tra[i]={0,o};
    }
  }
  ll z = 0;
  for(ll i=n-1;i>=0;i--){
    if(s[i]=='0'){
      z++;
    }else{
      tra[i]={1,z};
    }
  }
  if(tra[0].first==1){
    cout<<tra[0].second<<"\n";
    return;
  }
  ll ans = 1e8;
  for(ll i=0;i<n-1;i++){
    if(tra[i].first==0 && tra[i+1].first==1){
      ans = min(ans,(tra[i].second+tra[i+1].second));
    }
  }
  if(tra[n-1].first==0){
    ans = min(ans,tra[n-1].second);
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