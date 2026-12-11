#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll m = n;
  n = 2*n;
  vector<ll> arr(n);
  vector<ll> exsi(m+1);
  vector<ll> elem(m+1);
  for(ll i=0;i<n;i++){
    cin>>arr[i];
    if(exsi[arr[i]]){
      elem[arr[i]] = i-elem[arr[i]]+1;
    }else{
      elem[arr[i]]=i;
      exsi[arr[i]]=true;
    }
  }
  vector<bool> exc(m+1,false);
  vector<ll> prefix(n+1);
  for(ll i=0;i<n;i++){
    if(exc[arr[i]]){
      prefix[i+1]=max((elem[arr[i]]*elem[arr[i]])+prefix[i+1-elem[arr[i]]],prefix[i]+1);
    }else{
      prefix[i+1]=prefix[i]+1;
      exc[arr[i]]=true;
    }
  }
  cout<<prefix[n]<<"\n";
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