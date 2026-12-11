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
  string s;
  cin>>s;
  string ns = "";
  for(ll i=0;i<n;i++){
    if(i==0)ns = ns + s[i];
    else if(s[i]!=s[i-1]){
      ns = ns + s[i];
    }
  }
  //cout<<ns<<" ";
  if(ns=="01" || ns=="10"){
    cout<<2<<"\n";
  }else cout<<1<<"\n";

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