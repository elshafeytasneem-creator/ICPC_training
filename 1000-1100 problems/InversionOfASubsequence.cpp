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
  vector<ll> a(n);
  for(ll i=0;i<n;i++)cin>>a[i];
  ll sum = 0;
  bool d = false;
  bool o = false;
  bool z = false;
  vector<ll> b(n);
  for(ll i=0;i<n;i++){
    cin>>b[i];
    if(a[i]!=b[i]){
      sum+=a[i];
      d =true;
    }else if(a[i]==0){
      z = true;
    }else if(a[i]==1){
      o = true;
    }
  }
  if(!d){
    cout<<0<<"\n";
  }else{
    if(sum==0 && (!o || !z))cout<<-1<<"\n";
    else if(sum%2==0)cout<<2<<"\n";
    else cout<<1<<"\n";
  }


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