#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <queue>
using namespace std;
using ll = long long;
 
void solve(){
  priority_queue<pair<ll,tuple<ll,ll,ll>>> pq;
  priority_queue<ll,vector<ll>,greater<ll>> inputs;
  ll n , k , x;
  cin>>n>>k>>x;
  while(n--){
    ll input ;
    cin>>input;
    inputs.push(input);
  }
  pq.push({inputs.top(),{-1,inputs.top(),1}});
  while(inputs.size()>1){
    ll p1 = inputs.top();
    inputs.pop();
    ll p2 = inputs.top();
    if(p1 == p2){
      continue;
    }
    ll diff = p2-p1-1;
    diff = (diff/2)+(diff%2);
    pq.push({diff,{p1,p2,2}});
  }
  pq.push({x-inputs.top(),{inputs.top(),x+1,3}});
  stack<ll> t;
  ll i = 0;
  
  while(k--){
      //cout<<get<2>(pq.top().second)<<"\n";
      //cout<<get<0>(pq.top().second)<<"\n";
      //cout<<get<1>(pq.top().second)<<"\n";
      //cout<<pq.top().first<<"\n";
      //cout<<"---"<<"\n";
      
      if(get<2>(pq.top().second) == 1){
        i = get<0>(pq.top().second)+1;
        if(t.empty() || i != t.top()){
          t.push(i);
          if(pq.top().first != 0){
            pq.push({pq.top().first-1,{i,get<1>(pq.top().second),1}});
          }
        }
          
        pq.pop();
        
      }else if(get<2>(pq.top().second) == 2){
        i = get<0>(pq.top().second) + pq.top().first;
        if(t.empty() || i != t.top()){
          t.push(i);
          
          if(pq.top().first != 0){
            pq.push({pq.top().first-1,{i,get<1>(pq.top().second),1}});
            pq.push({(i-get<0>(pq.top().second)-1),{get<0>(pq.top().second),i,3}});
          }
        }
          pq.pop();

        
      }else if(get<2>(pq.top().second) == 3){
        i = get<1>(pq.top().second)-1;
        if(t.empty() || i != t.top()){
           t.push(i);
        
          if(pq.top().first != 0){
            
            pq.push({pq.top().first-1,{get<0>(pq.top().second),i,3}});
          }
        }
       
        
          pq.pop();
        
      }
    
  }
  priority_queue<ll,vector<ll>,greater<ll>> ans;
  while(!t.empty()){
    ans.push(t.top());
    t.pop();
  }
  while(!ans.empty()){
    cout<<ans.top()<<" ";
    ans.pop();
  }
 
  cout<<"\n";
}
 
int main(){
  ll r ;
  cin>>r;
  while(r--){
    solve();
  }
  return 0;
}