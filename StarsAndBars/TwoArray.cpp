#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

ll mod = 1e9+7;
vector<ll> fact(1021);

void factorial(){
  fact[0]=1;
  for(ll i=1;i<1021;i++)fact[i]=(i*fact[i-1])%mod;
}

ll inv(ll x){
  ll p = mod-2;
  ll ans = 1;
  while(p>0){
    if(p&1LL){
      ans = (ans*x)%mod;
    }
    x = (x*x) % mod;
    p >>= 1;
  }
  return ans;
}

int main(){
  ll n,m;
  cin>>n>>m;
  factorial();
  m *= 2;
  cout<<(fact[m+n-1]*inv((fact[m]*fact[n-1])%mod))%mod<<"\n";
}
