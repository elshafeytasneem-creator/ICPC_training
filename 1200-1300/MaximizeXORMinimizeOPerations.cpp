#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){

  ll x , y;
  cin>>x>>y;
  ll ans = x+y;
  
  ll c =x;
  for(ll i=30;i>=0;i--){
    if(((1<<i) & ans) && c>=(1<<i)){
      c-=(1<<i);
    }
  }
  cout<<ans<<" "<<c<<"\n";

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