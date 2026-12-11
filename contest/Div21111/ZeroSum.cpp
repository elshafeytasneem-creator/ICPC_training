#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll sum = 0;
  ll inp = 0;
  for(int i = 0;i<n;i++){
    cin>>inp;
    sum+=inp;
  }
  if(sum%4)cout<<"NO"<<"\n";
  else cout<<"YES"<<"\n";
}
int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}