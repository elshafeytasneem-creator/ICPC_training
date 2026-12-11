#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll>arr(n+1);
  for(ll i=1;i<n;i+=2){
    arr[i]=i+1;
  }
  for(ll i = 2;i<=n;i+=2){
    arr[i]=i-1;
  }
  for(ll i=1;i<=n;i++){
    cout<<arr[i]<<" ";
  }
  cout<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}