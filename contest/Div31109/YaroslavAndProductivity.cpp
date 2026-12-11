#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , m;
  cin>>n>>m;
  vector<ll> a(n);
  vector<ll> b(m);
  for(ll i=0;i<n;i++)cin>>a[i];
  for(ll i=0;i<m;i++)cin>>b[i];
  vector<ll> prefix(n+1);
  for(int i=1;i<=n;i++){
    prefix[i]=a[i-1]+prefix[i-1];
  }
  b.push_back(0);
  sort(b.begin(),b.end());
  ll sum = 0;
  for(ll i = 1; i<=m ; i++){
    sum += abs(prefix[b[i]]-prefix[b[i-1]]);
  }
  sum+=prefix[n] - prefix[b[m]];
  cout<<sum<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}