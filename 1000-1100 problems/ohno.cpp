#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n,m;
  cin>>n>>m;
  vector<ll> a(n+1);
  for(ll i=1;i<=n;i++)cin>>a[i];
  priority_queue<ll> les;
  
  ll sum =0;
  for(ll i=1;i<m;i++){
    les.push(a[i]);
    sum+=a[i];
  }
  ll ans = -9223372036854775807LL;
  for(ll i=m;i<=n;i++){
    ans = max(ans,m*a[i]-sum);
    if((!les.empty()) && a[i]<les.top()){
      sum-=les.top();
      les.pop();
      sum+=a[i];
      les.push(a[i]);
    }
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