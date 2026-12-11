#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;
using ld = long double;

int main(){
  ll n , k;
  cin>>n>>k;
  multiset<pair<ll,ll>,greater<pair<ll,ll>>> d ;
  pair<ll,ll> input = {0,0};
  for(ll i=0;i<n;i++){
    cin>>input.first>>input.second;
    d.insert(input);
  }
  vector<pair<ll,ll>> o;
  multiset<pair<ll,ll>> p;
  auto it = d.begin();
  pair<ll,ll> cur = {0,0};
  while(it != d.end()){
    cur = *it;
    while((*it).first == cur.first){
      p.insert(*it);
      it++;
    }
    while(!p.empty()){
      o.push_back(*(p.begin()));
      p.erase(p.begin());
    }
  }
  
  /*cout<<"------"<<"\n";
  for(pair<ll,ll> e : o){
    cout<<e.first<<" "<<e.second<<"\n";
  }
  cout<<"------"<<"\n";*/
  
  //auto it = next(d.begin(),k-1);
  //cout<<(*it).first<<" "<<(*it).second<<"\n";
  
  cout<<d.count(o[k-1]);
}