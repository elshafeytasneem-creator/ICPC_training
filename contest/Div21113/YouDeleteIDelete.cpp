#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  string s;
  cin>>s;
  char another = 'a';
  if(s[0]=='0'){
    another = '1';
  }else{
    another = '0';
  }
  ll count = 0;
  string ans = "";
  for(ll i=1;i<s.size();i++){
    if(s[i] == another && count==0 ){
      count++;
      continue;
    }
    ans+=s[i];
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