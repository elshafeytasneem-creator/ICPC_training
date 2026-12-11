#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;
using ld = long double;

int main(){
  ll n;
  cin>>n;
  vector<ll> arr(n);
  vector<ll> pre(n+1);
  vector<ll> suf(n+1);
  for(ll i=0;i<n;i++){
    cin>>arr[i];
    pre[i+1]=arr[i]+pre[i];
    //cout<<pre[i]<<" ";
  }
  //cout<<pre[n]<<"\n";
  //cout<<suf[n]<<" ";
  for(ll i=n-1;i>=0;i--){
    suf[i]=arr[i]+suf[i+1];
    //cout<<suf[i]<<" ";
  }
  //cout<<"\n";
  ll l = 1;
  ll r = n-1;
  ll maxsum = 0;
  while((l-1)<r){
    if(pre[l]<suf[r])l++;
    else if(pre[l]>suf[r])r--;
    else {
      maxsum = max(maxsum,pre[l]);
      l++;
      r--;
    }
  }

  cout<<maxsum;
}