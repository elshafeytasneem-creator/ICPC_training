#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  n--;
  vector<ll> a(n);
  for(ll i=0;i<n;i++)cin>>a[i];
  for(ll i =0;i<n;i++){
    if(a[i]==n+1){
      cout<<0<<"\n";
      return;
    }
  }
  vector<ll> nonDec(n);
  nonDec[0]=1;
  for(ll i=1;i<n;i++){
    nonDec[i] = nonDec[i-1] & (a[i]>=a[i-1]);
  }
  vector<ll> nonInc(n+1);
  nonInc[n]=1;
  nonInc[n-1]=1;
  for(ll i = n-2 ; i>=0;i--){
    nonInc[i] = nonInc[i+1] & (a[i]>=a[i+1]);
  }
  
  ll ways = 1;
  ll x =0;
  ll y = 0;
  ll w = 0;
  ll used = 0;
  ll ans = 0;
  vector<ll> vis(n+1);
  for(ll c = -1 ; c < n ;c++){
    if(c == -1 && (! nonInc[c+1]))continue;
    if(c!=-1 && (!(nonDec[c] & nonInc[c+1])))continue;
    if(c!=-1 && c!=n-1 && a[c]==a[c+1])continue;
    vector<ll> l , r;
    for(ll i = 0;i<=c;i++){
      l.push_back(a[i]);
    }

    for(ll i = c+1;i<n;i++){
      r.push_back(a[i]);
    }

    sort(r.begin(),r.end());
    for(ll i=1;i<=n;i++)vis[i]=0;
    used = 0;
    ways = 1;
    x =0 ;
    y = 0;
    while(x<l.size() || y<r.size()){
      if(x==l.size())w=r[y++];
      else if(y==r.size())w=l[x++];
      else if(l[x]<r[y])w=l[x++];
      else if(r[y]<l[x])w=r[y++];
      else{
        cout<<0<<"\n";
        return;
      }
      if(!vis[w])vis[w]=1;
      else if(w<used){
        ways=0;
        break;
      }else ways = (ways * (w-used))%998244353;

      used++;
    }
    ans+=ways;
  }
  cout<<ans%998244353<<"\n";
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