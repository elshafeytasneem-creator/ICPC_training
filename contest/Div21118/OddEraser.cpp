#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> inp(n);
  for(ll i=0;i<n;i++)cin>>inp[i];
  ll ans = gcd(inp[0],inp[n-1]);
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