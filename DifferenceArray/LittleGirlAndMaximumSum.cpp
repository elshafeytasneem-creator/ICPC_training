#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

int main(){
  ll n , q;
  cin>>n>>q;
  vector<ll> arr(n+1);
  vector<ll> cnt(n+1);
  for(int i=1;i<=n;i++){
    cin>>arr[i];
  }

  ll l = 0;
  ll r = 0;
  while(q--){
    cin>>l>>r;
    cnt[l] += 1;
    if((r+1) <= n)cnt[r+1] -= 1;
  }
  for(int i=1;i<=n;i++){
    cnt[i] = cnt[i] + cnt[i-1];
  }

  sort(arr.begin(),arr.end(),greater<ll>());
  sort(cnt.begin(),cnt.end(),greater<ll>());
  ll sum = 0;
  for(int i=0;i<=n;i++){
    sum+= cnt[i]*arr[i];
  }
  cout<<sum<<"\n";
}