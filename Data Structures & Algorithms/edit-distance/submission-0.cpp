class Solution {
public:
    vector<vector<int>> memo;
    int dfs(const string& word1, const string& word2, int index1, int index2){
        if(index2 == word2.size())  return word1.size()-index1;
        if(index1 == word1.size())  return word2.size()-index2;
        int &rst = memo[index1][index2];
        if(rst!=-1)    return rst;
        if(word1[index1] == word2[index2])
        {
            return rst = dfs(word1, word2, index1+1, index2+1);
        }
        // insert: index1, index2+1
        // delete: index1+1, index2
        // replace: index1+1, index2+1
        return rst = min({dfs(word1, word2, index1, index2+1), dfs(word1, word2, index1+1, index2), dfs(word1, word2, index1+1, index2+1)})+1;
        return memo[index1][index2];

    }
    int minDistance(string word1, string word2) {
        memo = vector<vector<int>>(word1.size(), vector<int>(word2.size(), -1));
        return dfs(word1, word2, 0, 0);
    }
};
