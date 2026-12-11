#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;







void clear(ll t){
  
}

int main(){
  ll n , q;
  cin>>n>>q;
  vector<vector<ll>> arr(n);
  while(q--){
    ll tp ;
    cin>>tp;
    ll t ;
    if(tp==0){
      ll x;
      cin>>t>>x;
      arr[t].push_back(x);
    }else if(tp == 1){
      cin>>t;
      for(ll i=0;i<arr[t].size();i++){
        
        if(i==arr[t].size()-1){
          cout<<arr[t][i];
        }else{
          cout<<arr[t][i]<<" ";
        }
      }
      cout<<"\n";
    }else{
      cin>>t;
      if(!arr[t].empty()){
        for(ll elem : arr[t]){
          arr[t].pop_back();
        }
      }
    }
  }
  
}