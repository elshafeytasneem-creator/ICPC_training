#include <bits/stdc++.h>
#include <iostream>
using namespace std;
using ll = long long;
using ld = long double;

ll c = 0;

ll numOfOperations(ll l , ll r , ll m , vector<ll> &per){
  if(r==l)return per[l];
  if(r-l==1){
    if(per[l]==per[r]+m){
      c++;
      return per[l];
    }else if(per[r]==per[l]+m){
      return per[r];
    }else{
      c=-1;
      return 0;
    }
  }
  ll mid = l+(r-l)/2;
  ll right = numOfOperations(mid+1,r,m/2,per);
  ll left = numOfOperations(l,mid,m/2,per);
  //cout<<left<<" "<<right<<" "<<m<<" "<<c<<"\n";
  if(left==right+m){
    c++;
    return left;
  }else if (right == left+m){
    return right;
  }else{
    c = -1;
    return 0;
  }
}

void solve(){
  ll m;
  cin>>m;
  vector<ll> per(m);
  for(int i=0;i<m;i++){
    cin>>per[i];
  }
  ll e = numOfOperations(0,m-1,m/2,per);
  if(e==m)cout<<c<<"\n";
  else cout<<-1<<"\n";
}

int main(){
  ll t;
  cin>>t;
  while(t--){
    c=0;
    solve();
  }
  return 0;
}