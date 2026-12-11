#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  priority_queue<ll> bonus;
  ll sum = 0;
  while(n--){
    ll inp;
    cin>>inp;
    if(inp > 0){
      bonus.push(inp);
    }else{
      if(bonus.empty()){
        continue;
      }else{
        sum+=bonus.top();
        bonus.pop();
      }
    }
  }
  cout<<sum<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}