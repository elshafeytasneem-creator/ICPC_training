#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll m;
  cin>>m;
  map<ll,ll,greater<ll>> elem;
  ll inp=0;
  for(ll i=0;i<m;i++){
    cin>>inp;
    if(elem.count(inp)){
      elem[inp]++;
    }else{
      elem.insert({inp,1});
    }
  }

  vector<ll> ans;
  ll n = 0;
  ll i = 0;
  while(ans.size()!=m){
    n = (*(elem.begin())).second;
    if(n==0){
      elem.erase(elem.begin());
      continue;
    }
    while((*(elem.begin())).second != 0){
      ans.push_back((*(elem.begin())).first);
      (*(elem.begin())).second--;
    }
    elem.erase(elem.begin());
    for(auto it = elem.begin();it!=elem.end();it++){
      i =0;
      
      while(i<n && ((*it).second != 0)){
        ans.push_back((*it).first);
        (*it).second--;
        i++;
      }
      
    }
  }

  for(ll j=0;j<m;j++){
    cout<<ans[j]<<" ";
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