class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int m = triangle.size();
        int n= triangle[m-1].size();
        vector<vector<int>>ans(m,vector<int>(n,0));
        ans[0][0]= triangle[0][0];
        for(int i=1;i<m;i++){
            for(int j=0;j<=i;j++){
                if(j==0){
                ans[i][j] = triangle[i][j] + ans[i-1][j];
                }
                else if(j==i){
                    ans[i][j] = triangle[i][j] +ans[i-1][j-1];
                }
                else{
                    ans[i][j] = triangle[i][j]+min(ans[i-1][j-1],ans[i-1][j]);
                }
            }

        }
        int mini = INT_MAX;
        for(int i=0;i<n;i++){
            mini =min(mini , ans[m-1][i]);
        }
        return mini;
    }
};