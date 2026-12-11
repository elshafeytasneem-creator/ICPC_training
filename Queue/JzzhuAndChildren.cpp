#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <queue>
using namespace std;
using ll = long long;

int main(){
  ll n , m ;
  cin>>n>>m;
  queue<ll> min;
  queue<ll> ind;
  ll i=1;
  while(n--){
    ll inp;
    cin>>inp;
    min.push(inp);
    ind.push(i++);//may be wrong
  }
  while(ind.size()>1){
    ll k = min.front()-m;
    if(k<=0){
      min.pop();
      ind.pop();
    }else{
      min.pop();
      min.push(k);
      ind.push(ind.front());
      ind.pop();
    }
  }
  cout<<ind.front();
}