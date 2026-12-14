class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int>a(cost.size());
        int n= cost.size();
        a[0]=cost[0];
        a[1]=cost[1];
        for(int i=2;i<n;i++){
            a[i]= min(cost[i]+a[i-1],cost[i]+a[i-2]);
        }
        return min(a[n-2],a[n-1]);
    }
};