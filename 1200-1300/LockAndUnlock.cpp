#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

vector<ll> occ;

void solve(){
  ll n;
  cin>>n;
  vector<ll> inp(n);
  cin>>inp[0];
  ll m = inp[0];
  ll mi = inp[0];
  
  for(ll i=1;i<n;i++){
    cin>>inp[i];
    m = max(m,inp[i]);
    mi = min(mi,inp[i]);
  }
  ll st = 0;
  
  
  for(ll i=0;i<n;i++){
    st+=m-inp[i];
  }
  sort(inp.begin(),inp.end());
  ll ans = st;
  ll ansi = m;
  for(ll i=n-2;i>=0;i--){
    if(inp[i]!=inp[i+1]){
      st = st - (i+1)*(inp[i+1]-inp[i]) + (n-i-1)*(inp[i+1]-inp[i]);
    }
    if(st < ans){
      ans = st;
      ansi = inp[i];
    }
  }

  ll ans2 = (m-ansi)+(ansi-mi);

  cout<<ans<<" "<<ans2<<"\n";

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