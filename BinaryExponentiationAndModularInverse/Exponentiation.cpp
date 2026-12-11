#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;


void solve(){
  ll a , b , c;
  cin>>a>>b>>c;
  ll p = 1;
  ll m = ((ll)pow(10,9))+7;
  ll j = m-1;
  ll co = 0;
  while(c>0){
    if(c&1LL){
      p = (p * b)%j;
    }
    b = (b*b)%j;
    c >>= 1;
  }
  
  ll ans = 1;
  while(p>0){
    if(p&1LL){
      ans = (ans * a)%m;
    }
    a = (a*a)%m;
    p >>= 1;
  }
  cout<<ans<<"\n";
}

int main(){
  ll n;
  cin>>n;
  while(n--){
    solve();
  }
  return 0;
}