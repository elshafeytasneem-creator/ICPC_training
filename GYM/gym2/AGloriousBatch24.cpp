#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll ans;
  if(n%6 == 0){
    ans = (n/6)*2;
  }else if(n%6 == 5){
    ans = ((n+1)/6)*2;
  }else{
    ans = ((n-(n%6))/6)*2 + 1;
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