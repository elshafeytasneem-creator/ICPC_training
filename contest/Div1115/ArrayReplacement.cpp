#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

bool samepar(ll x,ll y){
  if(x%2 == 0 && y%2 == 0){
    return true;
  }else if(x%2 != 0 && y%2 != 0){
    return true;
  }else {
    return false;
  }
}
void solve(){
  ll n;
  cin>>n;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++)cin>>arr[i];
  vector<ll> diff(n-1);
  for(ll i=0;i<n-1;i++){
    diff[i]=arr[i+1]-arr[i];
  }
  vector<ll> sub;
  vector<ll> res;
  for(ll i=0;i<n-1;i++){
    sub.push_back(diff[i]);
    if(i<n-2){
      while(samepar(diff[i],diff[i+1]) && i<n-2){
        sub.push_back(diff[i+1]);
        i++;
      }
    }
    sort(sub.begin(),sub.end());
    res.insert(res.end(),sub.begin(),sub.end());
    sub.clear();
  }
  ll a = arr[0];
  cout<<a<<" ";
  for(ll i=0;i<n-1;i++){
    a+=res[i];
    cout<<a<<" ";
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