#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> preSum(n+2);
  map<ll,ll> diff;
  ll input = 0;
  for(int i = 2 ; i<n+2 ; i++){
    cin>>input;
    if(i%2 == 0){
      preSum[i] = input + preSum[i-2];
    }else{
      preSum[i] = input + preSum[i-2];
    }
  }
  ll key = 0;
  for(int i=1 ; i<n+2 ; i++ ){
    if(i%2 == 0){
      key = preSum[i]-preSum[i-1];
    }else{
      key = preSum[i-1]-preSum[i];
    }
    if(diff.count(key)){
      cout<<"YES"<<"\n";
      return;
    }
    diff.insert({key,1});
  }
  
  cout<<"NO"<<"\n";

}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}