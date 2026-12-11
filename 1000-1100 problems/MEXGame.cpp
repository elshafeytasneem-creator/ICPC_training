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
  ll inp =0;
  for(ll i=0;i<n;i++){
    cin>>inp;
    a[inp]++;
  }

  for(ll i=0;i<=n;i++){
    if(a[i]>= 2*k)continue;
    else if(a[i]==(2*k-1)){
      cout<<"YES"<<"\n";
      return;
    }else {
      cout<<"NO"<<"\n";
      return;
    }
  }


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