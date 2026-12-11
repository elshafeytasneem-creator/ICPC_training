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
  vector<pair<ll,ll>> sorted;
  ll input=0;
  ll size = 0;
  for(int i = 1 ; i<=n ; i++){
    cin>>input;
    if(input>=i)continue;
    sorted.push_back({input,i});
    size++;
  }
  

 sort(sorted.begin(),sorted.end(),greater<pair<ll,ll>>());
  /*for(pair<ll,ll> d : sorted){
    cout<<" 1: "<<d.first<<" 2: "<<d.second<<"\n";
  }*/
  
  ll ans = 0;
  ll low = size-1;
  ll high = 0;
  ll mid = low+((high-low)/2);
  ll tar = 0;
  ll c = 0;
  for(int i = 0 ; i<size ; i++){
    tar = sorted[i].second;
    low = size-1;
    high = 0;
    c=0;
    while(low-high>=0){
      mid = high+((low-high)/2);
        if(sorted[mid].first>tar){
          c=mid+1;
          high= mid+1;
        }else{
          low=mid-1;
        }
    }
    //cout<<c<<"\n";
    ans+=c;
  }

  cout<<ans<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}