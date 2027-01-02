// https://leetcode.com/problems/fizz-buzz/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> a;
        // n apna size hai vector kaa, ok
        // One star thing, fizbuzz is one Indexed
        for (int i = 1; i <= n; i++) {
            if (i % 3 == 0 && i % 5 == 0) {
                a.push_back("FizzBuzz");
            } else if (i % 3 == 0) {
                a.push_back("Fizz");
            } else if (i % 5 == 0) {
                a.push_back("Buzz");
            } else {
                a.push_back(to_string(i));
            }
        }
        return a;
    }
};