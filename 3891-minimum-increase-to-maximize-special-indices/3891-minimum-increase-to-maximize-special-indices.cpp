class Solution {
public:
    typedef long long ll;
    int n;

    pair<ll,ll> solve(vector<ll>& cost ){
        vector<pair<ll,ll>>dp(n+1,{0,0});
        
        for(int i=n-2;i>=0;i--){
            auto [si1,op1]=dp[i+2];
            auto [si2,op2]=dp[i+1];

            if(si1+1>si2){
                dp[i]= {si1+1,cost[i]+op1};
            }
            else if(si1+1<si2){
                dp[i]= {si2,op2};
            }
            else{
                long long mini=min(cost[i]+op1,op2);
                dp[i]= {si2,mini};
            }
        }
        return dp[1];
    }
    
    long long minIncrease(vector<int>& nums) {
        n=nums.size();
        vector<ll>cost(n);

        for(int i=1;i<=n-2;i++){
            int aage=nums[i+1];
            int peeche=nums[i-1];
            ll currNeed=max(aage,peeche)+1;

            ll costing=max(0LL,currNeed-nums[i]);
            cost[i]=costing;
        }

        auto [idx,oprn]=solve(cost);

        return oprn;
    }
};