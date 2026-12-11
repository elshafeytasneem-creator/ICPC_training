#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll x,y;
  cin>>x>>y;
  if(y>x){
    cout<<-1<<"\n";
    return;
  }
  ll v = y;
  ll cnt = 0;
  for(ll i= 0;i<60;i++){
    if((v|1LL<<i)<=x){
      cnt++;
      v|=1LL<<i;
    }
  }
  ll res = 1LL<<cnt;
  if(cnt==1){
    if(y==0)res--;
  }else{
    if(y!=0)res--;
  }
  cout<<res<<"\n";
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