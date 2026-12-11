#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> a(n);
  for(ll i=0;i<n;i++)cin>>a[i];
  vector<ll> diff(n);
  ll inp = 0;
  for(ll i=0;i<n;i++){
    cin>>inp;
    diff[i]=a[i]-inp;
  }
  vector<ll> pre(n+1);
  bool ans = true;
  for(ll i=1;i<=n;i++){
    pre[i]=pre[i-1]+diff[i-1];
    if(pre[i]>0){
      ans &= false;
    }
  }

  if(ans) cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  cin>>t ;
  while(t--){
    solve();
  }
  return 0;
}