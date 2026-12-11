#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll x , y , z;
  cin>>x>>y>>z;
  ll maxi = max(x,y);
  maxi = max(maxi,z);
  ll mini = min(x,y);
  mini = min(mini,z);
  ll inbet = 0;
  if(maxi!=x && mini !=x){
    inbet = x;
  }else if(maxi!=y && mini !=y){
    inbet = y;
  }else{
    inbet = z;
  }

  ll ans = min((maxi-inbet),(inbet-mini));
  cout<<ans<<"\n";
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