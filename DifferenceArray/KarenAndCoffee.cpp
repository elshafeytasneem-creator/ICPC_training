#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

int main(){
  ll n,k,q;
  cin>>n>>k>>q;
  vector<ll> temp(200001);
  ll l , r;
  ll maxw = 0;
  while(n--){
    cin>>l>>r;
    temp[l]+=1;
    temp[r+1]-=1;
  }
  vector<ll> cor(200001);
  for(ll i=1 ; i < 200001 ; i++){
    temp[i] = temp[i]+temp[i-1];
    if(temp[i]>=k){
      cor[i]++;
    }
    cor[i]=cor[i]+cor[i-1];
  }
  while(q--){
    cin>>l>>r;
    ll cnt = cor[r]-cor[l-1];
    
    cout<<cnt<<"\n";
  }
  return 0;
}