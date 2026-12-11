#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){

  ll n,m;
  cin>>n>>m;
  vector<ll> a(n+1);
  a[0]=m/n;
  if(m%n != 0){
    a[0]++;
    a[m%n]--;
  }
  cout<<a[0]<<"\n";
  for(ll i=1;i<n;i++){
    a[i]+=a[i-1];
    cout<<a[i]<<"\n";
  }
  

}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t=1;
  //cin>>t;
  while(t--){
    solve();
  }
  return 0;
}