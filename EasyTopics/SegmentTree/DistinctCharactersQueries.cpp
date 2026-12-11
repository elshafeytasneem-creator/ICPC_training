#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

const ll MAXN = 1e5 + 2;

vector<vector<ll>> tree(4*MAXN,vector<ll>(26));

vector<ll> combine(vector<ll> left,vector<ll> right){
  for(int i=0;i<26;i++)left[i]+=right[i];
  return left;
}

void build(string &s,ll i,ll tl,ll tr){
  if(tl==tr){
    tree[i][s[tl]]++;
    return;
  }
  ll mid = (tl+tr)/2 ;
  ll l = 2*i;
  ll r = l+1;
  build(s,l,tl,mid);
  build(s,r,mid+1,tr);
  tree[i] = combine(tree[l],tree[r]);
  return;
}

void update(string &s,ll i,ll tl,ll tr,ll pos,char val){
  if(pos<tl || pos>tr)return;
  if(tl==pos && tr==pos){
    tree[i][s[pos]]--;
    tree[i][val]++;
    s[pos]=val;
    return;
  }
  ll mid = (tl+tr)/2;
  
  update(s,2*i,tl,mid,pos,val);
  
  update(s,(2*i)+1,mid+1,tr,pos,val);
  
  tree[i] = combine(tree[2*i],tree[(2*i)+1]);
  return;
}

vector<ll> twoQuery(string &s,ll i,ll tl,ll tr,ll l,ll r){
  if(tl>r || tr<l)return tree[0];
  if(tl>=l && tr<=r)return tree[i];
  ll mid = (tl+tr)/2 ;
  ll le = 2*i;
  ll ri = le+1;
  return combine(twoQuery(s,le,tl,mid,l,r),twoQuery(s,ri,mid+1,tr,l,r));

}



int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  string s;
  cin>>s;
  ll n= s.length();
  s='0'+s;
  for(ll i=1;i<s.length();i++)s[i]-='a';
  build(s,1,1,n);
  ll q;
  cin>>q;
  ll type = 0;
  ll pos = 0;
  char val = 0;
  ll l=0;
  ll r =0;
  vector<ll> ch;
  ll ans = 0;
  while(q--){
    cin>>type;
    if(type==1){
      cin>>pos>>val;
      val-='a';
      update(s,1,1,n,pos,val);
    }else{
      cin>>l>>r;
      ch = twoQuery(s,1,1,n,l,r);
      for(ll i=0;i<26;i++){
        if(ch[i])ans++;
      }
      cout<<ans<<"\n";
      ans =0;
    }
  }
  return 0;
}