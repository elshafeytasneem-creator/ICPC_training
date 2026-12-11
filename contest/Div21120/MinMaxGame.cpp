#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n ;
  cin>>n;
  ll z =0;
  ll o =0;
  ll inp =0;
  for(ll i=0;i<n;i++){
    cin>>inp;
    if(inp==1) o++;
    else z++;
  }

  if(o>=z){
    cout<<"Bessie"<<"\n";
  }else{
    cout<<"Elsie"<<"\n";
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