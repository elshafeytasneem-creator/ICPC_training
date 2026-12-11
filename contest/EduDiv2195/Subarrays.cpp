#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n, k;
  cin>>n>>k;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++)cin>>arr[i];
  vector<ll> p(n+1);
  for(ll i=0;i<n;i++){
    p[i+1]=(arr[i]+p[i])%k;
  }
  ll i = 0;
  ll j = k+1;
  vector<ll> c(k);
  ll ans =0;
  while(j<=n){
    c[p[i]]++;
    i++;
    ans+=c[p[j]];
    j++;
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