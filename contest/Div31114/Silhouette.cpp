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
  vector<ll> b(n);
  map<ll,ll> inp;
  for(ll i=0;i<n;i++){
    cin>>b[i];
    if(inp.count(b[i])){
      inp[b[i]]++;
    }else{
      inp.insert({b[i],1});
    }
  }
  if((*(inp.begin())).first!=0){
    cout<<-1<<"\n";
    return;
  }
  ll c = 0;
  ll val = 0;
  ll diff = 0;
  ll a = 0;
  map<ll,ll> ans;
  for(auto it = inp.begin();it != inp.end();it++){
    if(it == inp.begin()){
      c = (*it).second;
    }else{
      diff = (*it).first - val;
      if(diff%c != 0){
        cout<<-1<<"\n";
        return;
      }
      if((diff/c)<=a){
        cout<<-1<<"\n";
        return;
      }
      a = diff/c;
      ans.insert({val,a});
      val = (*it).first;
      c = (*it).second;
    }
  }
  ans.insert({val,a+1});
  for(ll i = 0;i<n;i++){
    cout<<ans[b[i]]<<" ";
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