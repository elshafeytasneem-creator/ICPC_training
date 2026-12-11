#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<pair<ll,ll>> left(n+1);
  vector<pair<ll,ll>> right(n+1);
  for(ll i=1;i<=n;i++){
    cin>>left[i].first>>left[i].second>>right[n-i+1].first>>right[n-i+1].second;
  }
  ll j =0;
  ll r = 0;
  for(ll m=n;m>0;m--){
    j=1;
    for(ll i=1;i<=n && j<=m;i++){
      r = m-j+1;
      if((j>=left[i].first && j<=left[i].second) || (r>=right[n-i+1].first && r<=right[n-i+1].second))continue;
      else j++;
    }
    if(j==m+1){
      cout<<m<<"\n";
      return;
    }
  }
  cout<<0<<"\n";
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