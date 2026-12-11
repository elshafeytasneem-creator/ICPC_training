#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;
using ld = long double;

void solve(){
  ll n , m;
  cin>>n>>m;
  vector<ll> mem(n);
  vector<ll> pri(n);
  for(int i=0;i<n;i++)cin>>mem[i];
  for(int i=0;i<n;i++)cin>>pri[i];
  vector<ll> one;
  vector<ll> two;
  ll ones= 0;
  ll twos= 0;
  for(int i=0;i<n;i++){
    if(pri[i]==1){
      one.push_back(mem[i]);
      ones++;
    }else{
      two.push_back(mem[i]);
      twos++;
    }
  }
  if(ones== 0 || twos==0){
    sort(mem.begin(),mem.end(),greater<ll>());
    ll sum=0;
    ll ans = 0;
    for(int i=0;i<n;i++){
      if(sum>=m){
        break;
      }
      sum+=mem[i];
      ans+=pri[i];
    }
    if(sum>=m){
    cout<<ans<<"\n";
    return;
    }

    cout<<-1<<"\n";
    return;
  }
  sort(one.begin(),one.end(),greater<ll>());
  sort(two.begin(),two.end(),greater<ll>());

  /*
  for(int i=0;i<ones;i++){
    cout<<one[i]<<" ";
  }
  cout<<"\n";
  for(int i=0;i<twos;i++){
    cout<<two[i]<<" ";
  }
  */
  
  ll sum = one[0];
  ll pair = one[0];
  ll p1 = 1;
  ll p2 = 0;
  ll ans = 1;
  while(p1<ones || p2<twos){
    if(sum>=m){
      break;
    }
    if(p2==twos){
      sum+=one[p1];
      ans++;
      p1++;
      continue;
    }
    if(p1==ones){
      if(two[p2]>pair){
        p1--;
        sum-=one[p1];
        sum+=two[p2];
        p2++;
        ans++;
      }else{
        sum+=two[p2];
        ans+=2;
        p2++;
      }
      continue;
    }

    
      pair+=one[p1];
      if(two[p2]>pair){
        p1--;
        sum-=one[p1];
        ans--;
        sum+=two[p2];
        ans+=2;
        p2++;
      }else{
        sum+=one[p1];
        pair=one[p1];
        p1++;
        ans++;
      }
      
      
    
  }
  
  
  if(sum>=m){
    cout<<ans<<"\n";
    return;
  }

  cout<<-1<<"\n";


}

int main(){
  ll t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}