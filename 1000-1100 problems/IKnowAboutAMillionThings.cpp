#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
using ll = long long;

void solve(){
  ll n;
  cin>>n;
  ll o =0;
  ll e =0;
  ll input=0;
  for(ll i=0;i<n;i++){
    cin>>input;
    if(input%2 == 0)e++;
    else o++;
  }
  if((e==1 && o==1) ||(e==0 && o==3)){
    cout<<"Larpity"<<"\n";
  }else{
    cout<<"Moggity"<<"\n";
  }

}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  ll t;
  cin>>t ;
  while(t--){
    solve();
  }
  return 0;
}