#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , m;
  cin>>n>>m;
  vector<ll> computers(n+1);
  ll i = 0;
  ll j = 0;
  for(ll x = 0 ; x<m;x++){
    cin>>i>>j;
    computers[i]++;
    computers[j]++;
  }
  
  ll edge = 0;
  ll reg = 0;
  ll root = 0;
  for(ll i=1;i<=n;i++){
    if(computers[i]==1){
      edge++;
    }else if(computers[i]==2){
      reg++;
    }else if(computers[i]>2){
      root++;
    }
  }
  if(edge==2 && root==0 ){
    cout<<"bus topology"<<"\n";
  }else if(edge==0 && root==0){
    cout<<"ring topology"<<"\n";
  }else if(root==1 && reg==0){
    cout<<"star topology"<<"\n";
  }else{
    cout<<"unknown topology"<<"\n";
  }
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}