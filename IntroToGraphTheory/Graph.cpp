#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<vector<ll>> mat(n+1,vector<ll>(n+1,0));
  ll row =0;
  ll col = 0;
  ll k =0;
  for(ll i=1;i<=n;i++){
    cin>>row>>k;
    for(int j=0;j<k;j++){
      cin>>col;
      mat[row][col]=1;
    }
  }
  for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
      cout<<mat[i][j]<<" ";
    }
    cout<<"\n";
  }
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}

