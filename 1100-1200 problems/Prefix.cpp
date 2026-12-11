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
  
  ll sum = a[0];
  ll esum = a[0];
  ll add = 0;
  ll sub = 0;
  ll maxi = 0;
  ll ans = a[0];
  for(ll i = 1;i<n;i++){
    //ans = max(ans,a[i]+abs(sum));
    add = a[i] + sum;
    sub = a[i] - sum;
    maxi = abs(add);
    esum = add ;
    if(abs(add+sum)>maxi){
      maxi = abs(add+sum);
      esum = add+sum;
    }
    if(abs(sub+sum)>maxi){
      maxi = abs(sub+sum);
      esum = sub+sum;
    }
    sum = esum;

  }

  ll L = 0;
  ll H = 0;
  for(ll i=0;i<n;i++){
    ans = max(ans,max(a[i]+H,a[i]-L));
    H = max(a[i], max(a[i]+H , a[i]+2*H));
    L = min(a[i],min(a[i]+L,a[i]+2*L));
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