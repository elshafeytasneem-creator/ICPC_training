#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <stack>
using namespace std;
using ll = long long;

int countCollisions(string d){
  stack<char> s;
  ll cnt = 0;
  for(int i = 0 ; i< d.size() ; i++){
    char c = d[i];
    if(s.empty()){
      s.push(c);
    }else if(c=='L'){
      if(s.top()=='R'){
        cnt+=2;
        d[i]='S';
        i--;
        s.pop();
      }else if(s.top()=='S'){
        cnt++;
      }
    }else if(c=='S'){
      if(s.top()=='R'){
        cnt++;
        s.pop();
        i--;
      }else{
        s.push(c);
      }
      
      
    }else if(c=='R'){
      s.push(c);
    }
    
  }

  return cnt;
}

int main(){
  cout<<countCollisions("SSRSSRLLRSLLRSRSSRLRRRRLLRRLSSRR");
  
}