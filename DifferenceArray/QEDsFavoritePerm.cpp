#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

void solve(){
  ll n , q;
  cin>>n>>q;
  vector<ll> arr(n+1);
  for(ll i=1;i<=n;i++)cin>>arr[i];
  vector<ll> pos(n+1);
  for(int i = 1;i<=n;i++)pos[arr[i]]=i;
  vector<ll> way(n+1);
  for(ll i=1;i<=n;i++){
    way[min(i,pos[i])]++;
    way[max(i,pos[i])]--;
  }
  for(int i= 1;i<=n;i++)way[i]+=way[i-1];
  string s;
  cin>>s;
  set<ll> wro;
  for(ll i = 0;i<n-1;i++){
    if(s[i]=='L' && s[i+1]=='R' && way[i+1]!=0){
      wro.insert(i);
    }
  }
  ll ind = 0;
  while(q--){
    cin>>ind;
    ind--;
    if(s[ind]=='L'){
      if(ind < (n-1) && s[ind+1]=='R')wro.erase(ind);
      s[ind] = 'R';
      if(ind > 0 && s[ind-1]=='L' && way[ind]!=0)wro.insert(ind-1);
    }else{
      if(ind > 0 && s[ind-1]=='L')wro.erase(ind-1);
      s[ind] = 'L';
      if(ind < (n-1) && s[ind+1]=='R' && way[ind+1]!=0)wro.insert(ind);
    }

    if(wro.empty())cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
  }
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}