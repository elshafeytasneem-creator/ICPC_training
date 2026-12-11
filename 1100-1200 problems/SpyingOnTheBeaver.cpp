#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

ll n;
vector<pair<vector<ll>,bool>> tree(n+1);
ll res = 0;
ll del(ll pr){
  if(tree[pr].second){
    return pr;
  }if(tree[pr].first.size()==0){
    return 0;
  }else{
    for(ll i = 0;i<tree[pr].first.size();i++){
      res = del((tree[pr].first)[i]);
      if(res==0)continue;
      else{
        return res;
      }
    }
    return 0;
  }
}


void solve(){
  
  cin>>n;
  
  tree.assign(n + 1, {{}, false});

  ll p = 0;
  for(ll i=2;i<=n;i++){
    cin>>p;
    tree[p].first.push_back(i);
    tree[p].second = false;
  }
  ll m;
  cin>>m;
  vector<ll> d(m);
  for(ll i=0;i<m;i++){
    cin>>d[i];
    tree[d[i]].second = true;
  }
  if(m==1){
    cout<<0<<"\n";
    return;
  }
  ll s = del(1);
  
  cout<<m-1<<" ";
  for(ll i=0;i<d.size();i++){
    if(d[i]==s)continue;
    cout<<d[i]<<" ";
  }
  cout<<"\n";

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