#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <set>
using namespace std;
using ll = long long;

void solve(){
  ll n,x;
  cin>>n>>x;
  
  vector<ll> inp(n);
  vector<ll> inp1(n);
  ll maxgcd = 0;
  for(ll i=0;i<n;i++){
    cin>>inp[i];
    inp1[i]=gcd(inp[i],x);
    maxgcd = max(maxgcd,inp1[i]);
  }

  vector<ll> gcds(maxgcd+1);
  ll sq = 0;
  ll rem =0;
  for(ll i=0;i<n;i++){
    if(inp1[i]==1 )continue;
    sq = sqrt(inp1[i]);
    for(ll j=1;j<=sq && j<=maxgcd;j++){
      if((inp1[i]%j == 0)){
        if(j!=1 && (x%j==0))gcds[j]+=inp[i];
        rem = inp1[i]/j;
        if(rem!=j && rem!=1 && (x%rem==0))gcds[rem]+=inp[i];
      }
    }
    
  }

  ll maxi = 0;

  for(ll i=0;i<maxgcd+1;i++){
    maxi = max(maxi,gcds[i]);
  }


  cout<<maxi<<"\n";
  

  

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