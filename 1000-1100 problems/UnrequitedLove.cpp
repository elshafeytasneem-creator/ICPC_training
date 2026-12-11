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
  vector<ll> a(n);
  for(ll i=0;i<n;i++){
    cin>>a[i];
  }
  map<ll,ll> y;
  for(ll i=0;i<n-4;i++){
    
    if(y.count(a[i]+a[i+2]-a[i+4])){
      y[a[i]+a[i+2]-a[i+4]]++;
    }else{
      y.insert({a[i]+a[i+2]-a[i+4],1});
    }
    a[i]=a[i]+a[i+2]-a[i+4];
  }
  ll ans = 0;
  for(auto it = y.begin();it != y.end();it++){
    ans += ((*it).second * ((*it).second -1))/2;
  }
  for(ll i=0;i<n-6;i++){
    if(a[i]==a[i+2]){
      ans-=1;
    }
    if(i<n-8 && a[i]==a[i+4]){
      ans-=1;
    }
  }
  

  cout<<ans<<"\n";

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