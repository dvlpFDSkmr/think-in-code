/*
 * @lc app=leetcode id=1672 lang=cpp
 *
 * [1672] Richest Customer Wealth
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int rows = accounts.size();
        int columns = accounts[0].size();
        vector<int>totals;
        for(int i = 0; i < rows; i++){
            int sum = 0;
            for(int j = 0; j < columns; j++){
                 sum += accounts[i][j];
            }
            totals.push_back(sum);
        }
        return *max_element(totals.begin(), totals.end());
    }
};
// @lc code=end

