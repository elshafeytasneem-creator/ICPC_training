#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  string s;
  cin>>s;
  ll count = 0;
  ll maxc = 0;
  for(ll i = 0;i<n;i++){
    if(s[i]=='#'){
      count++;
    }else{
      maxc=max(count,maxc);
      count = 0;
    }
  }
  maxc=max(count,maxc);
  ll ans = (maxc/2)+(maxc%2);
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