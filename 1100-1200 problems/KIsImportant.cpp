#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n , k;
  cin>>n>>k;
  vector<ll> a(n+1);
  for(ll i =1;i<=n;i++)cin>>a[i];
  ll p1 = k;
  ll p2 = n-k+1;
  ll ans = 0;
  while(p1<p2){
    ans += a[p1]+a[p2];
    p1++;
    p2--;
  }
  if(p1==p2){
    ans += a[p1];
  }
  p2 = k;
  p1 = n-k+1;
  if(p2>p1){
    ll temp =p2;
    p2= p1;
    p1 = temp;
  }else{
    p2--;
    p1++;
  }
 
  while(p2>=1 && p1<=n){
    ans += max(a[p1],a[p2]);
    p1++;
    p2--;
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