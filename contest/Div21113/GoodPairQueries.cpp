#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n , q;
  cin>>n>>q;
  string s;
  string t;
  cin>>s;
  cin>>t;
  vector<ll> com(n+1);
  vector<ll> szeros(n+1);
  vector<ll> sones(n+1);
  
  for(ll i=0;i<n;i++){
    
    
    if(s[i]==t[i]){
      com[i+1]=com[i]+1;
      szeros[i+1]=szeros[i];
      sones[i+1]=sones[i];
    }else{
      com[i+1]=com[i];
      if(s[i]=='1' && t[i]=='0'){
        sones[i+1]=sones[i]+1;
        szeros[i+1]=szeros[i];
      }else if(s[i]=='0' && t[i]=='1'){
        sones[i+1]=sones[i];
        szeros[i+1]=szeros[i]+1;
      }
    }
  }
  ll l =0;
  ll r=0;
  ll good = 0;
  ll sz=0;
  ll so=0;
  ll bad = 0;
  while(q--){
    cin>>l>>r;
    good = com[r]-com[l-1];
    sz = szeros[r]-szeros[l-1];
    so = sones[r]-sones[l-1];
    bad = abs(so-sz);
    if(good>=bad)cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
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