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
  vector<ll> pre(n+1);
  for(ll i=0;i<n;i++){
    cin>>arr[i];
    pre[i+1]=arr[i]+pre[i];
    
  }
  if(pre[n]!=0){
    cout<<"YES"<<"\n";
      cout<<1<<"\n";
      cout<<1<<" "<<n<<"\n";
      return;
  }
  

  for(ll i = 1 ; i <= n ; i++ ){
    if(pre[i]!=0 && (pre[n]-pre[i]!=0)){
      cout<<"YES"<<"\n";
      cout<<2<<"\n";
      cout<<1<<" "<<i<<"\n";
      cout<<i+1<<" "<<n<<"\n";
      return;
    }
  }

  cout<<"NO"<<"\n";
}


int main(){
  solve();
}