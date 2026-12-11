#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

vector<ll> num(730);

//check 2
ll func(ll x){
  ll ans = 0;
  while(x!=0){
    ans+=(x%10)*(x%10);
    x=x/10;
  }
  return ans;
}
void build(){
  for(ll i=729;i>=0;i--){
    num[i]=func(i);
  }
}

void solve(){
  ll n ;
  cin>>n;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++)cin>>arr[i];
  build();
  vector<ll> s(730);
  ll lop = 0;
  for(ll i=0;i<n;i++){
    lop = func(arr[i]);
    for(ll j=0;j<730;j++)lop = num[lop];
    s[lop]++;
  }
  ll ans = 0;
  for(ll i =0;i<730;i++){
    ans += (s[i]*(s[i]-1))/2;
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