#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n , k ;
  cin>>n>>k;
  string s;
  cin>>s;
  ll ans = 0;
  ll flag = true;
  for(ll i=0;i<n;i+=k){
    flag = true;
    for(ll j=0;j<k;j++){
      //cout<<s[i+j]<<" ";
      if(s[i+j]=='0'){
        flag=false;
        break;
      }
    }
    if(flag){
      ans++;
    }
  }
  //cout<<"\n";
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