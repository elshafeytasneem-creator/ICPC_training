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
  bool flag = (n%2==0)?true:false;
  vector<ll> inp(n);
  for(ll i=0;i<n;i++)cin>>inp[i];
  ll maxr = 0;
  ll minl = 1e9+1;
  for(ll i=0;i<n-1;i+=2){
    if(inp[i]<=inp[i+1]+1){
      flag = false;
      break;
    }
    minl = min(inp[i],minl);
    maxr = max(inp[i+1],maxr);
  }

  if(flag && minl<=(maxr+1)){
    flag = false;
  }

  if(flag)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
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