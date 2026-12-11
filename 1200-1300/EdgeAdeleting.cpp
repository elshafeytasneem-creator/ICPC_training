#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;


void solve(){
  ll n , m;
  cin>>n>>m;
  vector<vector<ll>> adj(n+1,vector<ll>());
  ll u = 0;ll v =0;
  for(ll i=1;i<n;i++){
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vector<ll> d(n+1,-1);
  d[n]=0;
  queue<ll> q;
  q.push(n);
  ll p =0;
  while(!q.empty()){
    p = q.front();
    q.pop();
    if(p==1)continue;
    for(ll k : adj[p]){
      if(d[k]==-1){
      d[k]=d[p]+1;
      q.push(k);
      }
    }
  }
  ll ans = d[1];
  ll x = 0;
  for(ll i=0;i<m;i++){
    cin>>x;
    ans = max(d[x]+1,ans);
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