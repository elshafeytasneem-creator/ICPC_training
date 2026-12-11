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
  ll a1,a2,a3;
  ll ans = 0;
  cin>>a1;
  ans = max(ans,(n-a1));
  cin>>a2;
  ans = max(ans,(n-a2));
  cin>>a3;
  ans = max(ans,(n-a3));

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