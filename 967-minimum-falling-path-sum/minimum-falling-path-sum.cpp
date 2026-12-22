class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> ans(m, vector<int>(n, 0));

        // First row
        for(int i = 0; i < n; i++) {
            ans[0][i] = matrix[0][i];
        }

        // Remaining rows
        for(int i = 1; i < m; i++) {

            for(int j = 0; j < n; j++) {

                if(j == 0) {
                    ans[i][j] = matrix[i][j] +
                    min(ans[i-1][j], ans[i-1][j+1]);
                }

                else if(j == n-1) {
                    ans[i][j] = matrix[i][j] +
                    min(ans[i-1][j-1], ans[i-1][j]);
                }

                else {
                    ans[i][j] = matrix[i][j] +
                    min({ans[i-1][j-1], ans[i-1][j], ans[i-1][j+1]});
                }
            }
        }

        int minSum = INT_MAX;

        for(int j = 0; j < n; j++) {
            minSum = min(minSum, ans[m-1][j]);
        }

        return minSum;
    }
};