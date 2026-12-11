#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

ll l = 2e5;
vector<ll> in(l);
void build(){
  ll c = 0;
  ll k =2;
  in[1]=1;
  for(ll i =2;i<l;i++){
    if(c==k){
      in[i]=k;
      c=0;
      k++;
    }else{
      in[i]=k;
      c++;
    }
  }
}

void solve(){

  ll n;
  cin>>n;
  ll c = 0;
  ll ans  = 0;
  while(ans < n){
    c++;
    ans = 0;
    for(ll i=1;i<=c;i++){
      ans+=i*(c/i);
    }
  }
  cout<<c<<"\n";
  vector<ll> res;
  ll b=c;
  ll ind = 0;
  for(ll o=c;o>0;o--){
    b = c/o;
    for(ll j = 0;j<b;j++){
      ind++;
      for(ll i = 0;i<o;i++){
        res.push_back(ind);
      }
    }
  }

  for(ll i =0;i<n;i++){
    cout<<res[i]<<" ";
  }
  
  cout<<"\n";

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