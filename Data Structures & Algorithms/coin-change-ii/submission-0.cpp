class Solution {
public:
    int dfs(int idx, int amount, vector<int>& coins, vector<vector<int>>& memo)
    {
        if(amount == 0) return 1;
        if(idx >= coins.size()) return 0;
        if(memo[idx][amount]!=-1)   return memo[idx][amount];
        int rst = 0;
        if(amount >=coins[idx])
        {
            rst+=dfs(idx+1, amount, coins, memo);
            rst+=dfs(idx, amount-coins[idx], coins, memo);
        }
        memo[idx][amount] = rst;
        return rst;
        
    }
    int change(int amount, vector<int>& coins) {
        sort(coins.begin(), coins.end());
        vector<vector<int>> memo(coins.size()+1, vector<int>(amount+1, -1));
        return dfs(0, amount, coins, memo);
    }
};
