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
  ll mod = 1e9+7;
  cin>>n;

  vector<ll> dp(n+1);
  dp[0]++;
  for(ll i=1;i<=n;i++){
    for(ll j=1;j<=6 && (i-j)>=0;j++){
      dp[i]=(dp[i]+dp[i-j])%mod;
    }
  }
  cout<<dp[n]<<"\n";

}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  t =1 ;
  while(t--){
    solve();
  }
  return 0;
}