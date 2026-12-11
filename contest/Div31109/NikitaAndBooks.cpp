#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> books(n+1);
  for(int i=1;i<n+1;i++){
    cin>>books[i];
  }
  bool flag = true;
  for(int i=1;i<n;i++){
    if(books[i]>=i){
      books[i+1]+=(books[i]-i);
    }else{
      flag = false;
      break;
    }
  }
  if(books[n]<n)flag = false;

  if(flag)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}