#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll a,b,c;
  cin>>a>>b>>c;
  ll ans = 0;
  if(b>a){
    ans = max(a+c-b,b-a);
  }else{
    ans = a+c-b;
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