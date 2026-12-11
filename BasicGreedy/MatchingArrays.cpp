#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n , x;
  cin>>n>>x;
  vector<pair<ll,ll>> a(n);
  vector<ll> b(n);
  vector<ll> bans(n);
  ll input =0;
  for(int i=0;i<n;i++){
    cin>>input;
    a[i]={input,i};
  }
  for(int i=0;i<n;i++)cin>>b[i];

  sort(a.begin(),a.end(),greater<pair<ll,ll>>());
  sort(b.begin(),b.end(),greater<ll>());


  for(ll i=0;i<x;i++){
    if(a[i].first<=b[n-x+i]){//the equal sign
      cout<<"NO"<<"\n";
      return;
    }
    bans[a[i].second] = b[n-x+i];
  }

  for(ll i=0;i<(n-x);i++){
    if(b[i]<a[x+i].first){
      cout<<"NO"<<"\n";
      return;
    }
    bans[a[x+i].second] = b[i];
  }

  cout<<"YES"<<"\n";
  for(ll belm : bans){
    cout<<belm<<" ";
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