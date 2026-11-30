class Solution {
public:
    int fun(int n, vector<int>& dp) {
        // Base cases
        if(n == 0 || n == 1)
            return n;

        // Already calculated
        if(dp[n] != -1)  //-1 is dp.end()
            return dp[n];

        int a1 = fun(n - 1, dp);
        int a2 = fun(n - 2, dp);

        int ans = a1 + a2;

        dp[n] = ans;    //stored in hashmap

        return ans;
    }

    int fib(int n) {
        vector<int> dp(n + 1, -1);
        return fun(n, dp);
    }
};
