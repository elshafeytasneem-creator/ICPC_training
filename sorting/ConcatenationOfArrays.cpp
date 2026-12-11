#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <map>
#include <queue>
using namespace std;
using ll = long long;
using ld = long double;

void solve(){
  ll n;
  cin>>n;
  vector<pair<ll,ll>> arr(n);
  map<ll,ll> ord;
  ll c = 0;
  for(int i=0;i<n;i++){
    cin>>arr[i].first>>arr[i].second;
    ord.insert({arr[i].first,c});
    ord.insert({arr[i].second,c});
  }
  for(auto it = ord.begin();it!=ord.end();it++){
    (*it).second=c;
    c++;
  }
  priority_queue<pair<ll,pair<ll,ll>>,vector<pair<ll,pair<ll,ll>>>,greater<pair<ll,pair<ll,ll>>>> res;
  ll inv = 0;
  ll f = 0;
  for(int i=0;i<n;i++){
    inv=0;
    if(arr[i].first<arr[i].second){
      f = 1;
    }
    inv = ord[arr[i].first]+ord[arr[i].second]-1;
    res.push({inv,arr[i]});
  }
  while(!res.empty()){
    cout<<res.top().second.first<<" "<<res.top().second.second<<" ";
    res.pop();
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