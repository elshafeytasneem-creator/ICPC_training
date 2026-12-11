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
  map<ll,ll> k;
  for(ll i=0;i<n;i++){
    cin>>arr[i];
    if(k.count(arr[i])){
      k[arr[i]]++;
    }else{
      k.insert({arr[i],1});
    }
  }
  if(k.count(0)){
    if(k[0]==1 && n!=1){
      cout<<"NO"<<"\n";
      return;
    }else if(n==1 && k[0]==1){
      cout<<"YES"<<"\n";
      cout<<"A"<<"\n";
      return;
    }
  }else{
    cout<<"YES"<<"\n";
    for(ll i=0;i<n;i++){
      cout<<"A";
    }
    cout<<"\n";
    return;
  }
  cout<<"YES"<<"\n";
  ll tar =-1;
  for(auto it=k.begin();it!=k.end();it++){
    if(it->second ==1){
      tar = it->first;
      break;
    }
  }
  string ans ="";
  for(ll i=0;i<n;i++){
    if(arr[i]==tar){
      ans+="C";
    }else{
      if(k[arr[i]]==1){
        ans+="B";
      }else{
        ans+="A";
        k[arr[i]]--;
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