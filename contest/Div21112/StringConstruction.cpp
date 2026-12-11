#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

void solve(){
  ll n,k;
  cin>>n>>k;
  if(n<=k+1){
    cout<<-1<<"\n";
    return;
  }
  string ans = "";
  string zeros = "";
  string ones = "";
  ll inb = 0;
  string inbet = "";
  string diffpar = "";
  if(n%2==0){
    if(k%2!=0){
      diffpar="1";
      ones.append((k+1)/2,'1');
      zeros.append((k+3)/2,'0');
    }else{
      diffpar = "";
      ones.append((k+2)/2,'1');
      zeros.append((k+2)/2,'0');
    }
    inb = n-(diffpar.size())-(ones.size())-(zeros.size());
    while(inb>0){
      inbet += "01";
      inb-=2;
    }
    ans = ones + inbet + zeros + diffpar;
  }else{
    if(k%2==0){
      diffpar="1";
      ones.append((k+2)/2,'1');
      zeros.append((k+2)/2,'0');
    }else{
      diffpar = "";
      ones.append((k+3)/2,'1');
      zeros.append((k+1)/2,'0');
    }
    inb = n-(diffpar.size())-(ones.size())-(zeros.size());
    while(inb>0){
      inbet += "01";
      inb-=2;
    }
    ans = ones + inbet + zeros + diffpar;
  }
  cout<<ans<<"\n";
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