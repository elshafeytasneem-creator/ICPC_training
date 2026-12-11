#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){
  ll n;
  cin>>n;
  ll ans = 0;
  for(int i=1;i<=n;i++)ans^=i;
  ll inp = 0 ;
  for(int i=1;i<n;i++){
    cin>>inp;
    ans^=inp;
  }
  cout<<ans<<"\n";
}