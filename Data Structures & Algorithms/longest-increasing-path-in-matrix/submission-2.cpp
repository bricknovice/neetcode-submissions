class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
       vector<vector<int>> in(matrix.size(), vector<int>(matrix[0].size(), 0));
       vector<vector<int>> dir = {
            {0, 1},
            {0, -1},
            {1, 0},
            {-1, 0}
       };
       queue<vector<int>> _queue;
       for(int i=0;i<matrix.size(); ++i){
            for(int j=0;j<matrix[i].size(); ++j){
                for(int k=0; k<4; ++k)
                {
                    int r = i+dir[k][0];
                    int c = j+dir[k][1];
                    if(r>=0 && r<matrix.size() &&
                        c>=0 && c<matrix[0].size()){
                        if( matrix[i][j]<matrix[r][c])
                            in[r][c]++;
                    }
                }
            }
       }
        for(int i=0;i<matrix.size(); ++i){
            for(int j=0;j<matrix[i].size(); ++j){
                if(in[i][j] == 0)   _queue.push({i, j});
            }
        }
        int level_remains = _queue.size();
        int level = 0;
        while(!_queue.empty())
        {
            vector<int> cur = _queue.front();
            _queue.pop();
            level_remains--;


            for(int k=0; k<4; ++k)
            {
                int r = cur[0]+dir[k][0];
                int c = cur[1]+dir[k][1];
                if(r>=0 && r<matrix.size() &&
                    c>=0 && c<matrix[0].size()){
                    if( matrix[cur[0]][cur[1]]<matrix[r][c])
                    {
                        in[r][c]--;
                        if(in[r][c]==0) _queue.push({r,c});
                        
                    }
                       
                }
            }
            if(level_remains == 0)
            {
                level_remains = _queue.size();
                level++;
            }
        }
        
       
        return level;

    }
};
