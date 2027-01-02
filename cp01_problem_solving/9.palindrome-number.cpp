/*
 * @lc app=leetcode id=9 lang=cpp
 *
 * [9] Palindrome Number
 */

// @lc code=start
class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        } else {
            long int rev = 0;
            int num = x, rem;

            while (num > 0) {
                rem = num % 10;
                // rem last mei add hota rehta hai
                rev = rem + 10 * rev;
                num /= 10;
            }
            if (rev == x) {
                return true;
            } else {
                return false;
            }
        }
    }
};
// @lc code=end

