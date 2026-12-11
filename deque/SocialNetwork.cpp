#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <deque>
using namespace std;
using ll = long long;

int main(){
  deque<ll> m;
  ll n , k;
  cin>>n>>k;
  //cout<<m.size();
  while(n--){
    ll id ;
    bool exist = false;
    cin>>id;
    for(int i=0;i<k && i<m.size(); i++){
      if(m.at(i)==id)exist = true;
    }
    if(!exist){
      m.push_front(id);
      if(m.size()>k){
        m.pop_back();
      }
    }
  }
  cout<<m.size()<<"\n";
  while(!m.empty()){
    cout<<m.front()<<" ";
    m.pop_front();
  }
}