#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

int main(){
  ll n;
  cin>>n;
  unordered_map<string,ll> rows;
  string s ="";
  while(n--){
    cin>>s;
    if(rows.count(s)){
      rows[s]++;
    }else{
      rows.insert({s,1});
    }
  }
  ll max = 0;
  for(auto it = rows.begin();it!=rows.end();it++){
    if((it->second)>max){
      max = it->second;
    }
  }

  cout<<max;
}