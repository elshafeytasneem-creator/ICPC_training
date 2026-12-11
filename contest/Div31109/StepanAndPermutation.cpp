#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , x , y;
  cin>>n>>x>>y;
  vector<ll> arr(n+1);
  for(int i=1;i<=n;i++)cin>>arr[i];
  bool flag = true;
  ll m = abs(x-y);
  ll d = 0;
  ll GCD = gcd(x,y);
  GCD = gcd(GCD,m);
  for(int i=1;i<=n;i++){
    d = abs(arr[i]-i);
    if(d%GCD){
      flag = false;
      break;
    }
  }
  if(flag)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}