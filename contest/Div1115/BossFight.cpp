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
  map<ll,ll> arr;
  ll input = 0;
  for(ll i=0;i<n;i++){
    cin>>input;
    if(arr.count(input)){
      arr[input]++;
    }else{
      arr.insert({input,1});
    }
  }
  ll ans = 0;
  ll max = (n/2)+1;
  for(auto it = arr.begin() ;it != arr.end();it++){
    if(it->second > max){
      ans += (n-(it->second)+2)*(it->first);
    }else{
      ans += (it->second)*(it->first);
    }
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