#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){
  ll a, b, n;
  cin>>a>>b>>n;
  ll p = n-2;
  ll ans = 1;
  while(p>0){
    if(p&1LL){
      ans = (ans*b)%n;
    }
    b = (b*b)%n;
    p>>=1;
  }
  ll x = (a * ans)%n;
  cout<<x<<"\n";
}