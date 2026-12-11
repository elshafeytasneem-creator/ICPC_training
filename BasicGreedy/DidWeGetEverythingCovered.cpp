#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;
using ll = long long;

bool last(char a ,ll j,map<char,ll> &letters){
  ll cnt = 0;
  for(auto it = letters.begin();it!=letters.end();it++){
    if((*it).second != j){
      cnt++;
    }
    if(cnt>1)return false;
  }
  return cnt == 1;
}

void solve(){
  ll n , k;
  ll m;
  string s;
  cin>>n>>k>>m;
  cin>>s;
  map<char,ll> letters;
  for(char i = 'a' ; i<(char)('a'+k);i++){
    letters.insert({i,-1});
  }
  ll j = 0;
  string lost = "";
  for(int i=0;i<m && j<n;i++){
    if(letters[s[i]]!= j){
      if(last(s[i],j,letters)){
        lost+=s[i];
        j++;
      }else{
        letters[s[i]]=j;
      }
    }
  }
  if(j==n){
    cout<<"Yes"<<"\n";
    return;
  }else{
    cout<<"NO"<<"\n";
    char let = 'a';
    for(auto it = letters.begin();it!=letters.end();it++){
      if((*it).second != j){
        let = (*it).first;
        break;
      }
    }
    while(j<n){
      lost+=let;
      j++;
    }
    cout<<lost<<"\n";
  }

  
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}