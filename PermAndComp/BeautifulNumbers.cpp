#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;


vector<ll> fact(1e6+1LL);

void factorial(){
  fact[0]=1;
  ll p = 1e9 + 7;
  for(ll i=1;i<=1e6;i++)fact[i]=(i*fact[i-1])%p;
}

ll inv(ll x,ll p){
  ll ans = 1;
  ll n = p-2;
  while(n>0){
    if(n&1LL){
      ans = (ans * x)%p;
    }
    x = (x*x)%p;
    n>>=1LL;
  }
  return ans;
}

int main(){
  ll a , b , n ;
  cin>>a>>b>>n;
  factorial();
  ll c = 0;
  ll p = 1e9 + 7;
  ll sum =0;
  bool flag = true;
  for(ll i = 0;i<=n;i++){
    sum = a*i + b*(n-i);
    flag = true;
    while(sum!=0){
      if(sum%10 != a && sum%10 != b){
        flag = false;
        break;
      }
      sum/=10;
    }
    if(flag){
      c = (c +(fact[n] * inv((fact[n-i]*fact[i])%p,p))%p)%p;
    }
    
  }

  cout<<c<<"\n";
  
}

