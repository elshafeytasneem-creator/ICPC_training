#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

vector<ll> fact(1e6+1);
void factorial(){
  fact[0]=1;
  ll p = 998244353;
  for(ll i = 1;i<=1e6;i++)fact[i]=(i*fact[i-1])%p;
}
ll exp(ll x,ll n,ll p){
  ll ans = 1;
  while(n>0){
    if(n&1LL){
      ans = (ans * x)%p;
    }
    x = (x*x)%p;
    n >>=1;
  }
  return ans;
}
ll inv(ll x,ll p){
  return exp(x,p-2,p);
}
int main(){
  ll n;
  cin>>n;
  vector<pair<ll,ll>> a(n);
  for(ll i=0;i<n;i++)cin>>a[i].first;
  for(ll i=0;i<n;i++)cin>>a[i].second;
  map<ll,ll> A;
  for(ll i=0;i<n;i++){
    A.insert({a[i].first,a[i].second});
  }
  ll m;
  cin>>m;
  vector<pair<ll,ll>> b(m);
  for(ll i=0;i<m;i++)cin>>b[i].first;
  for(ll i=0;i<m;i++)cin>>b[i].second;
  for(ll i=0;i<m;i++){
    if(A.count(b[i].first)){
      if(A[b[i].first]<b[i].second){
        cout<<0<<"\n";
        return 0;
      }else if(A[b[i].first]==b[i].second){
        n--;
      }
    }else{
      cout<<0<<"\n";
      return 0;
    }
  }
  factorial();
  ll ans = 1;
  ll dom = 0;
  ll p = 998244353;
  for(int i=1;i<=n;i++){
    dom = (fact[n-i]*fact[i])%p;
    ans=(ans+(fact[n]*inv(dom,p))%p)%p;
  }
  cout<<ans;
  return 0;
}