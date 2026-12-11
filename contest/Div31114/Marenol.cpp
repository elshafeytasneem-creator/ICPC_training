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
  string a,b;
  cin>>a;
  cin>>b;
  ll exact = true;
  for(ll i=0;i<n;i++){
    if(a[i]!=b[i]){
      exact=false;
      break;
    }
  }
  if(exact){
    cout<<0<<"\n";
    return;
  }
  bool flag = false;
  ll as = 0;
  vector<ll> eva;
  vector<ll>  oda ;
  vector<ll>  evb ;
  vector<ll> odb ;
  ll bs = 0;
  for(ll i=0;i<n;i++){
    if(a[i]=='1'){
      as++;
      if(i%2)oda.push_back(i);
      else eva.push_back(i);
    }
    if(b[i]=='1'){
      bs++;
      if(i%2)odb.push_back(i);
      else evb.push_back(i);
    }
    if(i!=0 && a[i-1]==a[i]){
      flag = true;
    }
  }

  if(as!=bs){
    cout<<-1<<"\n";
    return;
  }

  
    if(flag && eva.size()==evb.size() && oda.size()==odb.size()){
      ll ans = 0;
      for(ll i=0;i<eva.size();i++){
        ans+=abs(eva[i]-evb[i])/2;
      }
      for(ll i=0;i<odb.size();i++){
        ans+=abs(oda[i]-odb[i])/2;
      }
      cout<<ans<<"\n";
    }else{
      cout<<-1<<"\n";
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