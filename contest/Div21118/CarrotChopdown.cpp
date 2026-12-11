#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;
using ll = long long;

void solve(){
  ll n,m;
  cin>>n>>m;
  vector<ll> inp(n);
  vector<ll> arr(m+1);
  for(ll i=0;i<n;i++){
    cin>>inp[i];
    arr[inp[i]]++;
  }
  for(ll i=m;i>0;i--){
    arr[i-1]=arr[i]+arr[i-1];
  }
  for(ll i=0;i<n;i++){
    if(inp[i]%2 == 0){
      arr[inp[i]/2]++;
    }
  }
  ll maxi = n;
  for(ll i=1;i<m+1;i++){
    maxi = max(maxi,arr[i]);
  }

  cout<<maxi<<"\n";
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