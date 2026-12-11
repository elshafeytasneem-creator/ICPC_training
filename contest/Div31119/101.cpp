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
  
  for(ll i=0;i<n;i++){
    if(arr[i]==-1){
      arr[i]=1;
      break;
    }else if(arr[i]==1)break;
  }

  for(ll i=n-1;i>=0;i--){
    if(arr[i]==-1){
      arr[i]=1;
      break;
    }else if(arr[i]==1)break;
  }

  for(ll i=0;i<n;i++){
    if(arr[i]==-1){
      arr[i]=0;
    }
    cout<<arr[i]<<" ";
  }
  cout<<"\n";
  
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