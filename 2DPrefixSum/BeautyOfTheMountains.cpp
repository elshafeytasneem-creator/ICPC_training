#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

void solve(){
  ll n,m,k;
  cin>>n>>m>>k;
  vector<vector<ll>> mat(n,vector<ll>(m,0));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cin>>mat[i][j];
    }
  }
  vector<string> snowy(n);
  vector<vector<ll>> prefix(n,vector<ll>(m,0));
  ll sum1=0;
  ll sum0=0;
  for(int i=0;i<n;i++){
    cin>>snowy[i];
    for(int j=0;j<m;j++){
      if(snowy[i][j]=='1'){
        sum1+=mat[i][j];
        prefix[i][j]=1;
      }else{
        sum0+=mat[i][j];
        prefix[i][j]=0;
      }
      if(i>0){
        prefix[i][j]+=prefix[i-1][j];
      }
      if(j>0){
        prefix[i][j]+=prefix[i][j-1];
      }
      if(i>0 && j>0){
        prefix[i][j]-=prefix[i-1][j-1];
      }
    }
  }

  ll diff = abs(sum1-sum0);
  if(diff ==0){
    cout<<"YES"<<"\n";
    return;
  }
  ll ones = 0;

  ll div = k*k;
  ll GCD = 0;
  for(ll r = 0 ; r<=(n-k) ; r++){
    for(ll c = 0 ; c<=(m-k) ; c++){
      ones = prefix[r+k-1][c+k-1];
      if(r>0){
        ones -= prefix[r-1][c+k-1];
      }
      if(c>0){
        ones -= prefix[r+k-1][c-1];
      }
      if(r>0 && c>0){
        ones += prefix[r-1][c-1];
      }
      div = k*k;
      div = abs(div-(2*ones));
      GCD = gcd(GCD,div);
    }
  }

  //cout<<diff<<" "<<GCD<<"\n";

  if(GCD != 0 && (diff%GCD == 0))cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}