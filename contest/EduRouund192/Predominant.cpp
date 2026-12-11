#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  vector<ll> inp(n);
  for(int i=0;i<n;i++){
    cin>>inp[i];
  }
  ll counter = 0;
  ll spec = 0;
  bool first = false;
  bool second = false;
  for(int i=0;i<n;i++){
    counter++;
    if(second)continue;
    if(first){
      if(inp[i] == 1 || inp[i] == 2)spec++;
      if(counter == spec){
        if(i!=n-1)second = true;
      }
      else if((counter%2) == 0){
        if(spec >= (counter/2)){
          if(i!=n-1)second = true;
        }
      }else{
        if(spec > (counter/2)){
          if(i!=n-1)second = true;
        }
      }
    }else{
      if(inp[i] == 1)spec++;
      if(counter%2 == 0){
        if(spec == (counter/2)){
          first = true;
          counter = 0;
          spec = 0;
        }
      }
        if(spec > (counter/2)){
          first = true;
          counter = 0;
          spec = 0;
          if(i<n-1 && inp[i+1]==3)i++;
        }
      
    }
  }

 

  if(first && second)cout<<"YES"<<"\n";
  else cout<<"NO"<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}