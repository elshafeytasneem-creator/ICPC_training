#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <stack>
using namespace std;
using ll = long long;


int main(){
  string str;
  cin>>str;
  stack<char> br;
  stack<ll> len;
  for(char c : str){
    if(c == '('){
      br.push(c);
      len.push(1);
    }else{
      if(br.empty()){
        len.push(0);
      }else{
        br.pop();
        if(len.top()==1){
          len.pop();
          ll sum = 2;
          while((!len.empty()) && len.top()!=1 && len.top()!=0){
            sum = sum + len.top();
            len.pop();
          }
          len.push(sum);
        }else{
          ll sum = 1;
          while(len.top()!=1 ){
            sum = sum + len.top();
            len.pop();
          }
          len.pop();
          while((!len.empty()) && len.top()!=1 && len.top()!=0){
            sum = sum + len.top();
            len.pop();
          }
          len.push(sum+1);
        }
      }
    }
  }

  ll max = 0;
  ll cnt = 1;
  while(!len.empty()){
    if(len.top()>max){
      cnt = 1;
      max = len.top();
    }else if(len.top()==max){
      cnt++;
    }
    len.pop();
  }
  if(max == 1) max=0;
  if(max==0) cnt = 1;
  cout<<max<<" "<<cnt;
}