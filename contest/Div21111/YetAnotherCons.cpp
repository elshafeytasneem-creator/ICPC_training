#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , k , m;
  cin>>n>>k>>m;
  if(k>m){
    cout<<"NO"<<"\n";
    return;
  }
  cout<<"YES"<<"\n";
  ll div = m/k;
  for(ll i=1;i<k;i++){
    cout<<div<<" ";
    n--;
  }
  ll rem = m%k;
  ll last = div+rem;
  cout<<last<<" ";
  n--;
  while(n!=0){
    cout<<div<<" ";
    n--;
  }
  cout<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}
