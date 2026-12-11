#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n,k;
  cin>>n>>k;
  ll g = (k/2)*2+((k/2)+(k%2))*3;
  ll l = (k/2)*2+((k/2)+(k%2))*1;
  if(n<=g && n>=l)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";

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