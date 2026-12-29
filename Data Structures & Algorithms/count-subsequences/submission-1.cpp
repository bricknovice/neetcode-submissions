class Solution {
public:
    int dfs(vector<vector<int>>& memo, const string& s, const string& t, int si, int ti){
        if(ti==t.size() || si==s.size()){
        
            return 0;
        }
        if(memo[si][ti]!=-1)    return memo[si][ti];
        int rst=0;
        if(s[si] == t[ti]){
            if(ti == t.size()-1)  rst++;
            rst += dfs(memo, s, t, si+1, ti+1);
        }
        rst += dfs(memo, s, t, si+1, ti);
        memo[si][ti] = rst;
        return memo[si][ti];
    }
    int numDistinct(string s, string t) {
        vector<vector<int>> memo(s.size(), vector<int>(t.size(), -1));
        return dfs(memo, s, t, 0, 0);
    }
};
