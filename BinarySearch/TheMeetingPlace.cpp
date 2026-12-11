#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;
using ld = long double;

ll n ;
vector<ll> x;
vector<ll> v;

bool check(ld T){
  
  ld Min_L = 1e9 + 1;
  ld Max_R = 0;
  for(int i=0;i<n;i++){
    Max_R = max(Max_R,(x[i]-(T*v[i])));
    Min_L = min(Min_L,(x[i]+(T*v[i])));
  }
  
  return Max_R <= Min_L;

}


int main(){
  cin>>n;
  ll input = 0;
  for(int i=0;i<n;i++){
    cin>>input;
    x.push_back(input);
  }
  for(int i=0;i<n;i++){
    cin>>input;
    v.push_back(input);
  }
  ld r = 1e9;
  ld l = 0;
  ld mid = l + (r-l)/2;
  for(int i=0;i<100;i++){
    mid = l + (r-l)/2;
    if(check(mid)) r=mid;
    else l=mid;
  }
  cout << fixed << setprecision(10);
  cout<<mid;
}