#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++)cin>>arr[i];
  if(n==1){
    cout<<0<<"\n";
    return;
  }
  sort(arr.begin(),arr.end());
  vector<ll> ans(n-1);
  for(ll i=0;i<n-1;i++){
    ans[i]++;
    for(ll j=i+1;j<n;j++){
      if((arr[j]%arr[i]) == 0){
        ans[i]++;
      }
    }
  }
  ll m =0;
  for(ll i=0;i<n-1;i++){
    m = max(m,ans[i]);
  }
  cout<<n-m<<"\n";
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