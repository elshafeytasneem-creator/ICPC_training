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
  vector<ll> a(n);
  for(ll i=0;i<n;i++)cin>>a[i];
  bool sw = false;
  ll temp = 0;
  for(ll i=0;i<n-3;i++){
    if(a[i]==a[i+1] && a[i+2]==a[i+3] && a[i+1]!=a[i+2]){
      sw = true;
      temp =a[i+1];
      a[i+1]=a[i+2];
      a[i+2]=temp;
      break;
    }
  }
  if(!sw){
    for(ll i=0;i<n-2;i++){
      if(i<n-3 && a[i]==a[i+1] && a[i+1]!=a[i+2] && a[i+1]!=a[i+3]){
        sw = true;
        temp =a[i+1];
        a[i+1]=a[i+2];
        a[i+2]=temp;
        break;
      }else if(i==n-3 && a[i]==a[i+1] && a[i+1]!=a[i+2]){
        sw = true;
        temp =a[i+1];
        a[i+1]=a[i+2];
        a[i+2]=temp;
        break;
      }
    }
  }
  if(!sw){
    for(ll i=n-1;i>=2;i--){
      if(i>2 && a[i]==a[i-1] && a[i-1]!=a[i-2] && a[i-1]!=a[i-3]){
        temp =a[i-1];
        a[i-1]=a[i-2];
        a[i-2]=temp;
        break;
      }else if(i==2 && a[i]==a[i-1] && a[i-1]!=a[i-2]){
        temp =a[i-1];
        a[i-1]=a[i-2];
        a[i-2]=temp;
        break;
      }
    }
  }
  ll ans = 1;
  
  for(ll i=1;i<n;i++){
    if(a[i]==a[i-1])continue;
    ans++;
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