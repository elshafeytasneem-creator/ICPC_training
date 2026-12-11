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
  vector<ll> arr(n);
  for(ll i=0;i<n;i++)cin>>arr[i];
  ll ones = 0;
  ll zeros = 0;
  ll twos = 0;
  for(ll i=0;i<n;i++){
    if(arr[i]%2==1){
      ones++;
    }else {
      if((arr[i]/2)%2 == 1){
        zeros++;
      }else{
        twos++;
      }
    }
  }

  ll maxi = max(ones,max(twos,zeros));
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