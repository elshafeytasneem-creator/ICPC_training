#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

ll m = 1e5;
vector<bool> primes(m+1,true);
vector<ll> s(m+1);

void build(){
  ll a = 2;
  primes[0]=primes[1]=false;
  while(a*a<m){
    if(primes[a]){
      for(ll i = a*a ;i<m;i+=a){
        primes[i]=false;
      }
    }
    a++;
  }
  primes[m]=true;
  for(ll i=m;i>=0;i--){
    if(primes[i]){
      s[i]=i;
    }else{
      s[i]=s[i+1];
    }
  }
}

void solve(){
  ll n;
  cin>>n;
  vector<ll> inp(n);
  for(ll i=0;i<n;i++){
    cin>>inp[i];
  }

  for(ll i=0;i<n;i++){
    cout<<s[inp[i]]<<" ";
  }
  cout<<"\n";
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  build();
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}