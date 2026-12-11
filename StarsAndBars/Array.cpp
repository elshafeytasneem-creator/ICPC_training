#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

ll maxn = 2*1e5;
ll MOD = 1e9+7;
vector<ll> fact(maxn+1);

void factoril(){
  fact[0]=1;
  for(ll i=1;i<=maxn;i++)fact[i]=(i*fact[i-1])%MOD;
}

ll inv(ll x){
  ll p = MOD-2;
  ll ans = 1;
  while(p>0){
    if(p&1LL){
      ans = (ans*x)%MOD;
    }
    x = (x*x)%MOD;
    p >>=1;
  }
  return ans;
}

int main(){
  ll n;
  cin>>n;
  factoril();
  cout<<((2*((fact[2*n-1]*inv((fact[n-1]*fact[n])%MOD))%MOD))%MOD)-n<<"\n";
}
