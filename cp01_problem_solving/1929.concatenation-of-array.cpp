/*
 * @lc app=leetcode id=1929 lang=cpp
 *
 * [1929] Concatenation of Array
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
 public:
  vector<int> getConcatenation(vector<int>& nums) {
    int n = nums.size();
    vector<int> a(2 * n);

    for (int i = 0; i < n; i++) {
      a[i] = nums[i];
      a[i + n] = nums[i];
    }

    // for(int i = 0; i < nums.size(); i++){
    //      a.push_back(nums[i]);
    // }
    // for(int i = 0; i < nums.size(); i++){
    //      a.push_back(nums[i]);
    // }
    return a;
  }
};
// @lc code=end
