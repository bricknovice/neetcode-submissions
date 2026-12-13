class Solution {
public:
    vector<unordered_map<int, int>> memo;
    int dfs(int idx, int cur, vector<int>& nums, int target)
    {
        if(idx==nums.size())
        {
            return 0;
        }

        int chooseAdd = cur+nums[idx];
        int chooseSub = cur-nums[idx];
        if(idx==nums.size()-1)
        {
            int rst = 0;
            if (chooseAdd == target)
                rst++;
            if (chooseSub == target)
                rst++;
            return rst;
        }
        if(memo[idx].find(chooseAdd)==memo[idx].end())
        {
            memo[idx][chooseAdd] = dfs(idx+1, chooseAdd, nums, target);
        }
        if(memo[idx].find(chooseSub)==memo[idx].end())
        {
            memo[idx][chooseSub] = dfs(idx+1, chooseSub, nums, target);
        }
        return memo[idx][chooseAdd] + memo[idx][chooseSub];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        memo.assign(nums.size(), {});
        return dfs(0, 0, nums, target);
    }
};
