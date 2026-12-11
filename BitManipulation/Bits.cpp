#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll l , r;
  cin>>l>>r;
  ll ans = 0;
  ll left = l;
  bool flag = true;
  while(flag){
    ll x = __bit_width(r)-1LL;
    if(r == (1LL<<(x+1))-1LL){
      ans+=(1LL<<(x+1))-1LL;
      flag = false;
    }else{
      if(l<=((1LL<<x)-1LL) && r>=((1LL<<x)-1LL)){
        ans+=((1LL<<x)-1LL);
        flag = false;
      }else {
        r-=(1LL<<x);
        l-=(1LL<<x);
        ans += (1LL<<x);
      }
    }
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
