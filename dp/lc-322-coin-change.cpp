//Link: https://leetcode.com/problems/coin-change/description/

/*
Approach:
refer to dp/cses-minimizing-coins.cpp.
Both are the same question
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<long long> dp(amount+1,1e9);
        dp[0] = 0;
        for(int i = 1;i<=amount;i++){
            for(int j = 0;j<n;j++){
                if(coins[j] <= i){
                    dp[i] = min(dp[i],dp[i-coins[j]]+1);
                }
            }
        }
        return (dp[amount]==1e9?-1:dp[amount]);
    }
};