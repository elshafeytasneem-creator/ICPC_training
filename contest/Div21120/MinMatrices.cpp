#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n , k;
  cin>>n>>k;
  if(k<n || k>(2*n-1)){
    cout<<-1<<"\n";
    return;
  }
  ll it = 2*n-k;
  vector<vector<ll>> ans(n,vector<ll>(n,0));
  for(ll i=0;i<it;i++){
    ans[i][i] = i+1;
  }
  for(ll i=it ; i<n ; i++){
    ans[it-1][i] = i+1;
  }
  ll num = n+1;
  for(ll i=0;i<n;i++){
    for(ll j =0;j<n;j++){
      if(ans[i][j]==0){
        cout<<num<<" ";
        num++;
      }else{
        cout<<ans[i][j]<<" ";
      }
    }
    cout<<"\n";
  }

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