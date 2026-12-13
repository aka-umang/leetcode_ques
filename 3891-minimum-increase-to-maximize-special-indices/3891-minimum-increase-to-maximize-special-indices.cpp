class Solution {
public:
    typedef long long ll;
    int n;
    pair<ll,ll> solve(vector<pair<ll,ll>>&dp ,vector<ll>& cost ,int i){
        if(i==n || i==n-1) return {0,0};
        
        if(dp[i].first!=LLONG_MAX) return dp[i];

        auto [si1,op1]=solve(dp,cost,i+2);
        auto [si2,op2]=solve(dp,cost,i+1);

        if(si1+1>si2){
            return dp[i]= {si1+1,cost[i]+op1};
        }
        else if(si1+1<si2){
            return dp[i]= {si2,op2};
        }
        else{
            long long mini=min(cost[i]+op1,op2);
            return dp[i]= {si2,mini};
        }
    }
    
    long long minIncrease(vector<int>& nums) {
        n=nums.size();
        vector<ll>cost(n);

        for(int i=1;i<=n-2;i++){
            int aage=nums[i+1];
            int peeche=nums[i-1];
            int currNeed=max(aage,peeche)+1;

            int costing=max(0,currNeed-nums[i]);
            cost[i]=costing;
        }

        vector<pair<ll,ll>>dp(n,{LLONG_MAX,LLONG_MAX});
        auto [idx,oprn]=solve(dp,cost,1);

        return oprn;
    }
};