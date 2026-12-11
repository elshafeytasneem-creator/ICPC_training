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
  vector<ll> b(n);
  vector<ll> c(n);
  for(ll i=0;i<n;i++){
    cin>>b[i];
    c[i] = b[i];
  }
  
  ll temp =0;
  for(ll i=0;i<n-1;i++){
    if(a[i]!=b[i]){
      if(a[i+1]==b[i]){
        for(ll j =i;j<n-1;j++){
          if(a[j+1]==b[j]){
            temp = a[j+1];
            a[j+1]=a[j];
            a[j]=temp;
          }else{
            break;
          }
        }
      }
      break;
    }
  }

  for(ll i=0;i<n-1;i++){
    if(a[i]!=c[i]){
      if(c[i+1]==a[i]){
          for(ll j =i;j<n-1;j++){
            if(c[j+1]==a[j]){
              temp = c[j+1];
              c[j+1]=c[j];
              c[j]=temp;
            }else{
              break;
            }
          }
      }
      break;
    }
    
  }
  ll f = true;
  ll s = true;
  for(ll i=0;i<n;i++){
    if(a[i]!=b[i]){
      f = f & false;
    }
    if(a[i]!=c[i]){
      s = s & false;
    }
  }

  if(f || s)cout<<"Yes";
  else cout<<"No";

}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  t=1 ;
  while(t--){
    solve();
  }
  return 0;
}