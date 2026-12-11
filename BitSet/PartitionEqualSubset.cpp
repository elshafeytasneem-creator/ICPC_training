#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

bool canPartition(vector<int>& nums) {
  int sum = 0;
  for(int n : nums){
    sum+=n;
  }
  if(sum%2 != 0)return false;
  int target = sum/2;
  vector<bool> presum(target+1,false);
  presum[0]=true;
  for(int num : nums){
    for(int rem = target ; rem >= num ; rem--){
      presum[rem] = presum[rem] || presum[rem-num];
      if(presum[target])return true;
    }
  }
  return presum[target];
}
