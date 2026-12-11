#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

int main(){
  ll n , k;
  cin>>n>>k;
  ll x,a,b,c;
  cin>>x>>a>>b>>c;
  vector<ll> arr(n);
  arr[0]=x;
  for(int i=1;i<n;i++){
    x = (a*arr[i-1] + b) % c ;
    arr[i] = (ll) x;
  }

  vector<ll> preOR(n);
  for(ll i=0;i<n;i++){
    if(i%k){
      preOR[i]=(arr[i]|preOR[i-1]);
    }else{
      preOR[i]=arr[i];
    }
  }
  vector<ll> sufOR(n);
  for(ll i = n-1 ;i>=0;i--){
    if(((i+1)%k) && (i != n-1)){
      sufOR[i]=(arr[i]|sufOR[i+1]);
    }else{
      sufOR[i]=arr[i];
    }
  }
  ll ans = 0;
  for(int i = 0;i<(n-k+1);i++){
    ans^=(sufOR[i]|preOR[i+k-1]);
  }

  cout<<ans;
}

