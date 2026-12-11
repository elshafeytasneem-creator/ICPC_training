#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <stack>
using namespace std;
using ll = long long;


void solve(){
  ll n,k;
  cin>>n>>k;
  string s;
  cin>>s;
  vector<ll> arr(n);
  vector<ll> pf(n+1);
  ll maxsum =0;
  ll pos = -1 ;
  for(ll i=0;i<n;i++){
    cin>>arr[i];
    if(s[i]=='0'){
      pos = i;
      arr[pos]=-1000000000000000000;
    }
    pf[i+1]=max(0LL,pf[i])+arr[i];
    maxsum = max(maxsum,pf[i+1]);
    //cout<<maxsum<<"\n";
  }
  
  vector<ll> sf(n+1);
  for(ll i = n-1 ; i>=0 ; i--){
    sf[i]=max(0LL,sf[i+1])+arr[i];
  }
  if(pos == -1){
    if(maxsum != k){
      cout<<"No"<<"\n";
      return;
    }else{
      cout<<"Yes"<<"\n";
      for(ll elem : arr){
        cout<<elem<<" ";
      }
      cout<<"\n";
      return;
    }
  }else{
    if(maxsum > k){
      cout<<"No"<<"\n";
      return;
    }else{
      cout<<"Yes"<<"\n";
      arr[pos]= k - max(0LL,pf[pos]) - max(0LL,sf[pos+1]);
      for(ll elem : arr){
        cout<<elem<<" ";
      }
      cout<<"\n";
      return;
    }
  }
}




int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}