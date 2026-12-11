#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){

  ll n ;
  cin>>n;
  string s;
  cin>>s;
  ll e = 1;
  ll d = 0;
  for(ll i=1;i<s.size();i++){
    if(s[i]==s[0]){
      e++;
    }else{
      break;
    }
  }
  cout<<e<<"\n";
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