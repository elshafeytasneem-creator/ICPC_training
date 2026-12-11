#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  string s;
  cin>>s;
  ll ans = 1;
  bool flag = true;
  bool got = true;
  for(ll i=1;i<s.size()-1;i++){
    if(s[i-1]==s[i+1] && s[i]==s[i+1] && flag){
      ans++;
      flag = false;
    }else if(s[i-1]==s[i+1] && s[i]!=s[i+1] && got){
      ans++;
      got=false;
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