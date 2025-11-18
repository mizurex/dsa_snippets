#include <bits/stdc++.h>
using namespace std;
int t[][];

int solve(vector<int> &nums, bool flag, int idx) {
    if(idx>=nums.size()) return 0;
     
    if(t[idx][flag] !=-1) return t[idx][flag];
    
    int skip = solve(nums,flag,idx+1);

    int val = nums[idx];

    if(!flag) val = -val;
    int take = solve(nums,!flag,idx+1) + val;

    t[idx][flag] = max(skip,take);
    return t[idx][flag];
}

