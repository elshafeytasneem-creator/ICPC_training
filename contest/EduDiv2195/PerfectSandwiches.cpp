#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll a,b;
  cin>>a>>b;
  if(a<=b){
    cout<<-1<<"\n";
  }else if(a>=(2*b)){
    cout<<b<<"\n";
  }else{
    cout<<b-((2*b)-a)<<"\n";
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