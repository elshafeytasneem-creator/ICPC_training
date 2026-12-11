#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

int main(){
  ll h , w ;
  cin>>h>>w;
  vector<vector<ll>> arr(h,vector<ll>(w,0));
  vector<vector<char>> chars(h,vector<char>(w,0));
  for(ll i=0;i<h;i++){
    for(ll j=0;j<w;j++){
      cin>>chars[i][j];
      if(chars[i][j]=='.'){
        if(i>0){
          if(chars[i-1][j]=='.'){
            arr[i][j]++;
          }
        }
        if(j>0){
          if(chars[i][j-1]=='.'){
            arr[i][j]++;
          }
        }
      }
    }
  }

  vector<vector<ll>> prefix(h,vector<ll>(w,0));

  for(ll i = 0 ; i<h ; i++){
    for(ll j = 0;j<w;j++){
      prefix[i][j]=arr[i][j];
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

  ll q;
  cin>>q;
  ll sum = 0;
  while(q--){
    ll r1 , c1 , r2 , c2 ;
    cin>>r1>>c1>>r2>>c2;
    r2--;
    c2--;
    sum = prefix[r2][c2];
    if(r1>0){
      sum-= prefix[r1-1][c2];
    }
    if(c1>0){
      sum-= prefix[r2][c1-1];
    }
    if(r1>0 && c1>0){
      sum+=prefix[r1-1][c1-1];
    }
    c1--;
    r1--;
    for(ll i=c1+1;i<=c2;i++){
      if(chars[r1][i]=='.' && chars[r1][i-1]=='.'){
        sum++;
      }
    }
    for(ll i=r1+1;i<=r2;i++){
      if(chars[i][c1]=='.' && chars[i-1][c1]=='.'){
        sum++;
      }
    }
    
    cout<<sum<<"\n";
  }

  return 0;
}