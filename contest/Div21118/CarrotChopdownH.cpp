#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

//it took me like 2 hours 
void solve(){
  ll n , m;
  cin>>n>>m;
  vector<ll> arr(n),s(m+2);
  ll sum =0;
  for(ll i=0;i<n;i++){
    cin>>arr[i];
    sum+=arr[i];
    s[arr[i]]++;
  }

  for(ll i=m;i>0;i--){
    s[i-1]+=s[i];
  }
  ll maxn = 0;
  ll now = 0;
  ll x = 0;
  for(ll k =1;k<=m;k++){
    if(k>=18 || m<=(1<<k)){
      cout<<sum<<" ";
      continue;
    }else{
      x = m/(1<<k);
    }
    while(x>0){
      now = 0;
      for(ll i=1;i<(1LL<<k);i++){
        now+=s[i*x];
      }
      now += s[x*(1LL<<k)] - s[x*(1LL<<k)+1];
      maxn = max(maxn,now);
      x--;
    }
    cout<<maxn<<" ";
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