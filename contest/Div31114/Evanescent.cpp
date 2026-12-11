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
  string s;
  cin>>s;
  vector<pair<char,ll>> snew;
  snew.push_back({s[0],1});
  for(ll i=1;i<n;i++){
    if(s[i]==s[i-1]){
      snew.back().second++;
    }else{
      snew.push_back({s[i],1});
    }
  }
  ll maxi = 0;
  ll ind = 0;
  for(ll i=1;i<snew.size()-1;i++){
    if(snew[i-1].first == snew[i+1].first && snew[i].second ==1){
      maxi = 1;
      snew[i].second = 0;
      snew[i+1].second = 0;
      break;
    }else if(snew[i].second ==1){
      ind = i;
    }
  }
  if(ind != 0 && maxi == 0)snew[ind].second = 0;
  
  ll ans = 0;
  for(ll i = 0;i<snew.size();i++){
    if(snew[i].second == 0)continue;
    ans++;
  }
  
  cout<<ans<<"\n";
  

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