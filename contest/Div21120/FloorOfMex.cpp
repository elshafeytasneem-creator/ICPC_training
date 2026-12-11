#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

// ya 7asritiiiiiii
void solve(){
  ll n;
  cin>>n;
  ll inp =0;
  vector<ll> b(n);
  ll m = n;
  for(ll i=1;i<=n;i++){
    cin>>inp;
    if(i*inp<n){
      b[i*inp]+=1;
    }
    if(i*(inp+1)<n){
      b[i*(inp+1)]-=1;
    }
  }
  if(b[0]!=0)m--;
  for(ll i=1;i<n;i++){
    b[i]=b[i]+b[i-1];
    if(b[i]!=0){
      m--;
    }
  }
  cout<<m<<"\n";
  for(ll i=0;i<n;i++){
    if(b[i]==0){
      cout<<i<<" ";
    }
  }
  cout<<"\n";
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