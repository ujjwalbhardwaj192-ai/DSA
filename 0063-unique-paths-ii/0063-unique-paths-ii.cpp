class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n= obstacleGrid[0].size();
        vector<vector<int>>ans(obstacleGrid.size(),vector<int>(obstacleGrid[0].size(),0));
        bool f1 = false;
        bool f2= false;
        for(int i=0;i<n;i++){
            if(obstacleGrid[0][i]==1 || f1==true){
                f1 = true;
                ans[0][i]=0;
            }
            else{
                ans[0][i]=1;
            }

        }
        for(int i=0;i<m;i++){
            if(obstacleGrid[i][0]==1 || f2==true){
                f2 = true;
                ans[i][0]=0;
            }
            else{
                ans[i][0]=1;
            }

        }

        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(obstacleGrid[i][j]==1){
                    ans[i][j]=0;
                }
                else{
                    ans[i][j]= ans[i][j-1]+ans[i-1][j];
                }
            }
        }
        return ans[m-1][n-1];

    }
};