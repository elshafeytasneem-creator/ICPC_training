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
  vector<ll> ans(n+1);
  ll x = 0;
  ll k = 0;
  for(ll i=n;i>=0;i--){
    k |= i;
    if((x^(i*2))>(x^i)){
      x^=(i*2);
      ans[i]=1;
    }else{
      x^=i;
    }
  }

  for(ll i=1;i<=n;i++){
    cout<<ans[i]<<" ";
    
  }
  cout<<"\n";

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