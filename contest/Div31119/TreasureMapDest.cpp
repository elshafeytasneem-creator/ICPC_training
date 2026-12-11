#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++)cin>>arr[i];
  bool flag = false;
  for(ll i=0;i<n;i++){
    flag = false;
    if(arr[i]>0){
      if(i-arr[i]>=0 ){
        if(arr[i-arr[i]]==-1){
          arr[i-arr[i]]=0;
        }
        if(arr[i+arr[i]]<=0)flag = true;
      }
      if(i+arr[i]<n){
        if(arr[i+arr[i]]==-1){
          arr[i+arr[i]]=0;
        }
        if(arr[i+arr[i]]<=0)flag = true;
      }
    }else {
      flag = true;
    }
    if(!flag){
      cout<<-1<<"\n";
      return;
    }
  }
  string s = "";
  for(ll i=0;i<n;i++){
    if(arr[i]==0){
      s+="1";
    }else{
      s+="0";
    }
  }
  cout<<s<<"\n";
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