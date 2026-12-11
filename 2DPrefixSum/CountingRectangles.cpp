#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

void solve(){
  ll n , q;
  cin>>n>>q;
  vector<vector<ll>> mat(1001,vector<ll>(1001, 0));
  ll maxw = 0;
  ll maxh = 0;
  ll h = 0;
  ll w =0;
  for(int i=0;i<n;i++){
    cin>>h>>w;
    maxh = max(h,maxh);
    maxw = max(w,maxw);
    mat[h][w] += 1LL * h * w;
  }
  

  vector<vector<ll>> prefix(maxh+1,vector<ll>(maxw+1, 0));

  for(ll i = 1;i<=maxh;i++){
    for(ll j =1 ; j<=maxw;j++){
      prefix[i][j] = mat[i][j] + prefix[i][j-1] + prefix[i-1][j] - prefix[i-1][j-1] ;
    }
  }

  /*for (int i = 0; i < prefix.size(); i++) {
        for (int j = 0; j < prefix[0].size(); j++) {
            cout << prefix[i][j] << " ";
        }
        cout << "\n";
  }*/


  while(q--){
    ll h1 , w1 ;
    cin>>h1>>w1;
    ll h2 , w2 ;
    cin>>h2>>w2;
    ll sum = (prefix[min(h2-1,maxh)][min(w2-1,maxw)]) - (prefix[min(h2-1,maxh)][min(w1,maxw)]) - (prefix[min(maxh,h1)][min(w2-1,maxw)]) + (prefix[min(maxh,h1)][min(w1,maxw)]);
    cout<<sum<<"\n";
  }
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}