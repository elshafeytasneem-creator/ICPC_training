#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  multiset<array<ll,3>> sc;
  vector<array<ll,3>> v(n);
  ll input = 0;
  for(int i=0;i<n;i++){
   cin>>input;
   sc.insert({input,i,i});
   v[i]={input,i,i};
  }
  ll k = n-1;
  ll ans = 0;
  while(k--){
    auto [val,r,l] = *sc.begin();
    auto [valL,rl,ll] = v[(l-1+n)%n];
    auto [valR,rr,lr] = v[(r+1)%n];
    sc.erase({val,r,l});
    if(valL<valR){
      ans+=valL;
      sc.erase({valL,rl,ll});
      sc.insert({valL,r,ll});
      v[r]=v[ll]={valL,r,ll};
    }else{
      ans+=valR;
      sc.erase({valR,rr,lr});
      sc.insert({valR,rr,l});
      v[rr]=v[l]={valR,rr,l};
    }
  }

  cout<<ans<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}