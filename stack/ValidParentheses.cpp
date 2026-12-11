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
  stack<char> s;
  for(char c : str){
    if(c=='(' || c=='{' || c=='['){
      s.push(c);
    }else if(s.empty()){
      s.push(c);
      break;
    }if(c==')'){
      if(s.top()!='(') break;
      else s.pop();
    }else if(c=='}' ){
      if(s.top()!='{') break;
      else s.pop();
    }else if(c==']' ){
      if(s.top()!='[') break;
      else s.pop();
    } 
  }

  if(s.empty()){
    cout<<true;
  }else{
    cout<<false;
  }
}