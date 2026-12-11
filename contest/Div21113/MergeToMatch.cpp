#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , m;
  cin>>n>>m;
  vector<ll> a(n);
  vector<ll> b(m);
  for(ll i=0;i<n;i++)cin>>a[i];
  for(ll i=0;i<m;i++)cin>>b[i];
  if(m*2 > n){
    cout<<"NO"<<"\n";
    return;
  }
  sort(a.begin(),a.end());
  sort(b.begin(),b.end());
  ll low = 0;
  ll high = low+1;
  ll bi = 0;
  while(high<n && low<n && bi<m){
    if(a[low]>b[bi]){
      cout<<"NO"<<"\n";
      return;
    }
    if(b[bi]>a[high]){
      high++;
    }else{
      low++;
      high++;
      bi++;
    }
  }
  if(bi==m)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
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