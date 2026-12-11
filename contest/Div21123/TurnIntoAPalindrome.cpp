#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n ;
  char c;
  cin>>n>>c;
  string s;
  cin>>s;
  ll ans = 0;
  for(ll i=(n/2)+1;i<n+1;i++){
    if(s[i-1]!=s[n-i]){
      if(s[i-1]!=c && s[n-i]!=c){
        ans+=2;
      }else{
        ans++;
      }
    }
  }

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