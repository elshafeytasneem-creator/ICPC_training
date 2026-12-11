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
  vector<ll> str;
  ll c = 0;
  str.push_back(1);
  for(ll i=1;i<n;i++){
    if(s[i]==s[i-1]){
      str[c]++;
    }else{
      str.push_back(1);
      c++;
    }
  }
  ll e = 0;
  ll o = 0;
  ll exe = 0;
  ll exo = 0;
  for(ll i=0;i<str.size();i++){
    if(i%2){
      o += str[i];
      exo += str[i]-1;
    }else{
      e += str[i];
      exe +=str[i]-1;
    }
  }
  if(e>o+2 || o>e+2){
    cout<<-1<<"\n";
    return;
  }
  if(str.size()%2==0){
    if(exe == exo+2 || exo == exe+2){
      cout<<exe+exo+1<<"\n";
    }else{
      cout<<exe+exo<<"\n";
    }
  }else{
    if(exo == exe+2){
      cout<<exo+exe+1<<"\n";
    }else if(exo == exe+3){
      cout<<exo+exe+2<<"\n";
    }else{
      cout<<exe+exo<<"\n";
    }
  }
  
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