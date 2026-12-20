class Solution {
public:
    // using the memoization
    int climbStairs(int n) {
        vector<int> m(n + 1, -1);
        return helper(n, m);
    }
private:
    int helper(int n, vector<int>& m) {
        if (n <= 2) return n;
        if (m[n] != -1) return m[n];
        return m[n] = helper(n - 1, m) + helper(n - 2, m);
    }
};   