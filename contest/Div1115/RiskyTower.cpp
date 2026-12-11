#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;
using ll = long long;

void solve(){
  ll n , m;
  cin>>n>>m;
  vector<ll> stab(n);
  for(ll i=0;i<n;i++)cin>>stab[i];
  vector<vector<ll>> tow(n,vector<ll>(m,0));
  for(ll i=0;i<n;i++){
    for(ll j=0;j<m;j++){
      cin>>tow[i][j];
    }
  }
  ll mini = 1e9+1;
  ll sum = 0;
  ll count = 0;
  vector<ll> org ;
  for(ll i=n-1;i>=0;i--){
    sum =0;
    count =0;
    for(ll j =0; j<m;j++){
      org.push_back(tow[i][j]);
    }
    sort(org.begin(),org.end(),greater<ll>());
    for(ll j =0; j<m;j++){
      sum+=org[j];
      count++;
      if(sum>=stab[i]){
        break;
      }
    }
    if(org.size()>m){
      while(org.size()>m){
        org.pop_back();
      }
    }
    if(count==0){
      count = m;
    }
    mini = min(mini,count);
  }

  if(mini<=m && mini!=0){
    cout<<mini<<"\n";
  }else{
    cout<<m<<"\n";
  }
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