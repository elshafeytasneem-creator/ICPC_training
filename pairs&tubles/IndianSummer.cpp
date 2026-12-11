#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){
  int n;
  cin>>n;
  vector<pair<string,string>> inputs(n);
  int c = 0;
  for(int i=0;i<n;i++){
    cin>>inputs[i].first>>inputs[i].second;
    for(int j =0;j<i;j++){
      if(inputs[i]==inputs[j]){
        c++;break;
      }
    }
  }
  
  cout<<n-c;
  return 0;
}