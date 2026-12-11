#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n , x;
  cin>>n>>x;
  if(n<3){cout<<0<<"\n";return;}
  ll np1,ns1,np2,ns2,alone1,alone2;
  alone1 = 1 ;
  alone2 = 1;
  if(x<3){
    np1=0;
  }else{
    np1 = (x+1)/4;
  }
  if(x<5){
    np2 =0;
  }else{
    np2 = (x-1)/4;
  }
  
  
  if(((x+1)%4) != 0){
    if((4-((x+1)%4))<=(n-x)){
      ns1 = (((n-x)-(4-((x+1)%4)))/4);
    }else{
      np1=0;
      ns1=0;
      alone1 =0;
    }
  }else{
    ns1 = (n-x)/4;
    np1-=1;
  }
  if(x-1 != 0){
    if(((x-1)%4) != 0){
      if((4-((x-1)%4))<=(n-x)){
        ns2 = (((n-x)-(4-((x-1)%4)))/4);
      }else{
        np2=0;
        ns2=0;
        alone2 =0;
      }
    }else{
      ns2 = (n-x)/4;
      np2 -=1;
    }
  }else{
    ns2 =0;
    alone2 =0;
  }
  
  
  
  ll ans;
  np1 = np1%998244353LL;
  ns1 = ns1%998244353LL;
  np2 = np2%998244353LL;
  ns2 = ns2%998244353LL;
  
  ans = ((((np1)+(ns1))+(np1*ns1)+((np2)+(ns2))+(np2*ns2))+alone1+alone2)%998244353LL;
  cout<<ans<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}