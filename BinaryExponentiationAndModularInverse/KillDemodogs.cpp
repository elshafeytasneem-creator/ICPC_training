#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll m = ((ll)pow(10,9))+7;
  ll ans = ((n*(n+1))%m * (4*n-1)%m * 337)%m ;
  cout<<ans<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}