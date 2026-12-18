class Solution {
public:
    int solve(int i,const vector<int>& cost,vector<int>& memo) {
        if(i>=static_cast<int>(cost.size())){
            return 0;
        }
        if(memo[i]!=-1) {
            return memo[i];
        }

        int oneStep=solve(i+1, cost, memo);
        int twoSteps=solve(i+2, cost, memo);

        memo[i]=cost[i]+min(oneStep,twoSteps);
        return memo[i];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        vector<int>memo(cost.size(),-1);
        return min(solve(0,cost,memo),solve(1,cost,memo));
    }
};