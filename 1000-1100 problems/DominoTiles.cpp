#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll ans = 0;
  string s;
  cin>>s;
  char last = '2';
  ll o = 0;
  for(ll i = 0;i < s.size();i+=2){
    if(s[i]=='?'){
      if(last == '1')last='0';else if(last == '0') last='1';
      continue;
    }
    if(s[i]!=last){
      last = s[i];
      o=1;
    }else{
      cout<<ans<<"\n";
      return;
    }
  }
  ll e = 0;
  last = '2';
  for(ll i = 1;i < s.size();i+=2){
    if(s[i]=='?'){
      if(last == '1')last='0';else if(last == '0') last='1';
      continue;
    }
    if(s[i]!=last){
      last = s[i];
      e=1;
    }else{
      cout<<ans<<"\n";
      return;
    }
  }
  if(e==0 & o==0){
    cout<<4<<"\n";
  }else if (e==1 & o==1){
    cout<<1<<"\n";
  }else{
    cout<<2<<"\n";
  }


}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  cin>>t ;
  while(t--){
    solve();
  }
  return 0;
}