#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , k;
  cin>>n>>k;
  vector<ll> input(n);
  ll sum = 0;
  for(ll i=0;i<n;i++){
    cin>>input[i];
  }
  ll nk = 0;
  for(ll i=0;i<n;i++){
    nk = input[i];
    while(nk){
      nk = nk & (nk-1);
      sum++;
    }
  }

  ll c = 0;
  ll i = 0;
  while(k!=0){
    nk = input[i];
    if(nk&1LL){
      nk = nk>>1LL;
    }else{
      if(k>=(1LL<<c)){
        sum++;
        k-=(1LL<<c);
        if(nk!=0)nk>>1LL;
      }else{
        k = 0;
      }
    }
    input[i]=nk;
    if(i==n-1){
      c++;
      i=0;
    }else{
      i++;
    }
    
  }
  
  cout<<sum<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}