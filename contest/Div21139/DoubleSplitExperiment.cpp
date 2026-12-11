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
  vector<ll> inp(n);
  for(ll i=0;i<n;i++)cin>>inp[i];
  vector<ll> pre(n+1);
  for(ll i=1;i<=n;i++){
    pre[i]=pre[i-1]+inp[i-1];
  }
  
  map<ll,ll> ex;
  ll ans = 0;
  ll f = 0;
  ex[pre[n-1]]++;
  for(ll i=n-1;i>=2;i--){
    if((1+pre[i-1])!=0 && (pre[n]+1)%(1+pre[i-1])==0){
      f = pre[i-1]*((pre[n]+1)/(1+pre[i-1]));
      if(ex.count(f))ans+=ex[f];
    } 
    else if ((1+pre[i-1])==0){
      if((pre[n]+1)==0)ans+=n-i;
    }
    
    ex[pre[i-1]]++;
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