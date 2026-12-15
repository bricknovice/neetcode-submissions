class Solution {
public:
    vector<vector<int>> memo;
    bool dfs(int idx1, int idx2, string& s1, string& s2, string& s3)
    {
        if(idx1 == s1.size() && idx2 == s2.size() ) return true;
        
        if(memo[idx1][idx2]!=-1)    return memo[idx1][idx2];
        bool rst = false;
        if(idx1<s1.size() && s1[idx1] == s3[idx1+idx2])
        {
            rst = dfs(idx1+1, idx2, s1, s2, s3);
        }
        if(!rst && idx2<s2.size() && s2[idx2] == s3[idx1+idx2])
        {
            rst = dfs(idx1, idx2+1, s1, s2, s3);
        }
        return memo[idx1][idx2] = rst;;
    }
    bool isInterleave(string s1, string s2, string s3) {
        memo.assign(s1.size()+1, vector<int>(s2.size()+1, -1));
        if(s1.size() + s2.size() != s3.size())  return false;
        return dfs(0, 0, s1, s2, s3);
    }
};
