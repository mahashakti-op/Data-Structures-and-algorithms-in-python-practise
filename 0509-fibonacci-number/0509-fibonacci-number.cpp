class Solution {
public:
    int fun(int n, unordered_map<int, int>& dp) {

        // Base cases
        if(n == 0 || n == 1)
            return n;

        // Check if already calculated
        if(dp.find(n) != dp.end())
            return dp[n];

        int a1 = fun(n - 1, dp);
        int a2 = fun(n - 2, dp);

        int ans = a1 + a2;

        dp[n] = ans;

        return ans;
    }

    int fib(int n) {
        unordered_map<int, int> dp;
        return fun(n, dp);
    }
};
