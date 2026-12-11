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
  string s ;
  cin>>s;
  ll r =0;
  ll b =0;
  ll j =0;
  n = n*2;
  for(ll i=0;i<n;i++){
    if(s[i]=='1'){
      if(i==(n-1))j=0;else j=i+1;
      if(i%2==0){
        if(s[j]=='0')r++;
        else b++;
      }else{
        if(s[j]=='0')b++;
        else r++;
      }
    }
  }

  cout<<r<<" "<<b<<"\n";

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