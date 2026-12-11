#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n , c;
  cin>>n>>c;
  vector<ll> a(n);
  for(ll i=0;i<n;i++)cin>>a[i];
  sort(a.begin(),a.end(),greater<ll>());
  ll ans = 0;
  ll cs = 0;
  ll i=0;
  while(i<(n/2)){
    ans += a[i];
    cs+=c;
    i++;
  }
  if(n%2==1){
    ans += a[i];
    cs+=c;
    i++;
  }
  while(i<n){
    if(a[i]>c){
      ans+=a[i];
      cs+=c;
      i++;
    }else{
      break;
    }
  }
  ans = ans - cs;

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