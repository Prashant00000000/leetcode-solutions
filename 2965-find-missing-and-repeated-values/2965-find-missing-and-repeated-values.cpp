class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {

        unordered_map<int,int> mp;

        int duplicate = -1;
        int missing = -1;

        int n = grid.size();
        int m = grid[0].size();

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                mp[grid[i][j]]++;
            }
        }

        for(int i = 1; i <= n*m; i++) {

            if(mp[i] > 1) {
                duplicate = i;
            }

            if(mp[i] == 0) {
                missing = i;
            }
        }

        return {duplicate, missing};
    }
};