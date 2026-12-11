#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll ma = 0;
  ll mi = 1e9+1;
  ll inp = 0;
  for(ll i=0;i<n;i++){
    cin>>inp;
    ma = max(ma,inp);
    mi = min(mi,inp);
  }
  ll l = 1;
  ll c = 0;
  while(l<=ma){
    l*=2;
    c++;
  }
  
  c--;
  ll ans = ma;
  if(mi & (1<<c)){
    for(ll i=c-1;i>=0;i--){
      if(ma & (1<<i)){
        if(mi & (1<<i)){
          continue;
        }else{
          ans = ans | ((1<<(i+1))-1);
          break;
        }
      }
    }

  }else{
    ans = l-1;
  }

  cout<<ans<<"\n";
  

}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  cin>>t ;
  while(t--){
    solve();
  }
  return 0;
}