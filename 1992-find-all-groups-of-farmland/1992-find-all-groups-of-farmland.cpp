class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> ans;
        int delta[] = {-1, 0, 1, 0, -1};
        function<void(int, int, int&, int&)> dfs = [&](int i, int j, int &mx, int &my) {
            if(i >= m || j >= n || i < 0 || j < 0) return;
            land[i][j] = 0;
            for(int d = 0; d < 4; ++d) {
                int ni = i + delta[d];
                int nj = j + delta[d + 1];
                if(ni >= 0 && nj >= 0 && ni < m && nj < n
                && land[ni][nj] == 1) {
                    mx = max(mx, ni);
                    my = max(my, nj);
                    dfs(ni, nj, mx, my);
                }
            }
        };
        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                if(land[i][j] == 1) {
                    int mx = i, my = j;
                    dfs(i, j, mx, my);
                    ans.push_back({i, j, mx, my});
                }
            }
        }
        return ans;
    }
};