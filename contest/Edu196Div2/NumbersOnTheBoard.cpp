#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){

  ll low , high;
  cin>>low>>high;
  ll ans = 0;
  if(low > 0 || high < 0){
    ans = abs(high-low);
    cout<<ans<<"\n";
    return;
  }

  ll ma = max(abs(low),high);
  ll mi = min(abs(low),high);
  if(ma == mi)ans=0;
  else ans = ma - (mi+1);

  cout<<ans<<"\n";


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